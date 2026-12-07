#include<stdio.h>
#include<ctype.h>
int main()
{
    char c;
    printf("Enter alphabet : ");
    scanf("%c",&c);
    if (isalpha(c))
    {
        switch(c)
        {
        case 'a':
        case 'A':
        case 'e':
        case 'E':
        case 'i':
        case 'I':
        case 'o':
        case 'O':
        case 'u':
        case 'U':
            printf("VOWEL");
            break;
        default :
            printf("CONSONANT");
        }
    }
    else
        printf("INVALID");
}
