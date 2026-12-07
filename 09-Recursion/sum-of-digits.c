#include <stdio.h>

int sum_digits(int n)
{
    if (n == 0)
    {
        return 0;
    }

    return (n % 10) + sum_digits(n / 10);
}

int main()
{
    int n, result;

    printf("Enter an integer: ");
    scanf("%d", &n);

    if (n < 0)
    {
        n = -n;
    }

    result = sum_digits(n);

    printf("Sum of digits = %d\n", result);

    return 0;
}
