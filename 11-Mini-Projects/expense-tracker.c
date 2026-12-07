
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define FILE_NAME "expenses.dat"

struct Expense {
    char date[11];
    char category[30];
    float amount;
    char note[80];
};

void removeNewline(char str[]) {
    str[strcspn(str, "\n")] = '\0';
}

void addExpense(void) {
    struct Expense e;
    FILE *fp;

    printf("Enter date (DD-MM-YYYY): ");
    fgets(e.date, sizeof(e.date), stdin);
    removeNewline(e.date);

    printf("Enter category: ");
    fgets(e.category, sizeof(e.category), stdin);
    removeNewline(e.category);

    printf("Enter amount: ");
    if (scanf("%f", &e.amount) != 1 || e.amount <= 0) {
        printf("Invalid amount!\n");
        while (getchar() != '\n');
        return;
    }
    getchar();

    printf("Enter note: ");
    fgets(e.note, sizeof(e.note), stdin);
    removeNewline(e.note);

    fp = fopen(FILE_NAME, "ab");

    if (fp == NULL) {
        printf("Unable to open expense file.\n");
        return;
    }

    if (fwrite(&e, sizeof(e), 1, fp) == 1)
        printf("Expense saved successfully!\n");
    else
        printf("Error saving expense.\n");

    fclose(fp);
}

void viewExpenses(void) {
    struct Expense e;
    FILE *fp = fopen(FILE_NAME, "rb");
    float total = 0;
    int found = 0;

    if (fp == NULL) {
        printf("No expenses recorded yet.\n");
        return;
    }

    printf("\n%-12s %-15s %-10s %s\n",
           "Date", "Category", "Amount", "Note");
    printf("--------------------------------------------------\n");

    while (fread(&e, sizeof(e), 1, fp) == 1) {
        printf("%-12s %-15s %-10.2f %s\n",
               e.date, e.category, e.amount, e.note);

        total += e.amount;
        found = 1;
    }

    if (found)
        printf("\nTotal Expenses: %.2f\n", total);

    fclose(fp);
}

void showTotal(void) {
    struct Expense e;
    FILE *fp = fopen(FILE_NAME, "rb");
    float total = 0;

    if (fp == NULL) {
        printf("No expenses recorded yet.\n");
        return;
    }

    while (fread(&e, sizeof(e), 1, fp) == 1)
        total += e.amount;

    printf("\nTotal spending: %.2f\n", total);
    fclose(fp);
}

int main(void) {
    int choice;
    char line[20];

    do {
        printf("\n===== EXPENSE TRACKER =====\n");
        printf("1. Add Expense\n");
        printf("2. View All Expenses\n");
        printf("3. Calculate Total Spending\n");
        printf("4. Exit\n");
        printf("Enter choice: ");

        if (fgets(line, sizeof(line), stdin) == NULL)
            break;

        char *end;
        choice = (int)strtol(line, &end, 10);

        if (end == line || (*end != '\n' && *end != '\0')) {
            printf("Please enter a valid menu number.\n");
            continue;
        }

        switch (choice) {
            case 1:
                addExpense();
                break;
            case 2:
                viewExpenses();
                break;
            case 3:
                showTotal();
                break;
            case 4:
                printf("Thank you for using Expense Tracker!\n");
                break;
            default:
                printf("Invalid choice. Try again.\n");
        }
    } while (choice != 4);

    return 0;
}
