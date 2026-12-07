#include <stdio.h>
struct Employee {
    int ID;
    char Name[50];
    float Salary;
};
int main()
 {
    int n, search, i, found = 0;
    printf("Enter the number of employees: ");
    scanf("%d", &n);
    struct Employee e[n];
    for (i = 0; i < n; i++)
        {
        printf("Enter details of Employee %d:\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &e[i].ID);

        printf("Enter Name: ");
        gets(e[i].Name);

        printf("Enter Salary: ");
        scanf("%f", &e[i].Salary);
    }
    printf("Enter Employee ID to search: \n");
    scanf("%d", &search);
    for (i = 0; i < n; i++)
        {
        if (e[i].ID == search)
         {
            printf("Employee Found!\n");
            printf("ID     : %d\n", e[i].ID);
            printf("Name   : %s\n", e[i].Name);
            printf("Salary : %.2f\n", e[i].Salary);
            found = 1;
            break;
        }
    }
    if (!found)
     {
        printf("Employee with ID %d not found", search);
    }
    return 0;
}
