#include<stdio.h>
#include<ctype.h>
int main()
{
    char ch;
    printf("Enter any character : ");
    scanf("%c",&ch);
    if (isalpha(ch))
        printf("Is alphabet");
    else
        printf("not a alphabet");
}
