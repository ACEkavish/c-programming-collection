#include<stdio.h>
int main()
{
    char c;
    printf("Enter the character : ");
    scanf("%c",&c);
    if (c>='a' && c<='z' || c>='A' && c<= 'Z' )
        printf("ALPHABET");
    else if (c >= '0' && c <= '9')
        printf("DIGIT");
    else
        printf("special character");
}
