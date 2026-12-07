#include <stdio.h>

int main()
{
    char str1[100], str2[100];
    int i = 0, same = 1;

    printf("Enter first string: ");
    gets(str1);

    printf("Enter second string: ");
    gets(str2);

    while(str1[i] != '\0' || str2[i] != '\0')
    {
        if(str1[i] != str2[i])
        {
            same = 0;
            break;
        }

        i++;
    }

    if(same == 1)
        puts("Both strings are identical.");
    else
        puts("Both strings are not identical.");

    return 0;
}
