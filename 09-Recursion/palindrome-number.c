#include<stdio.h>
int main()
{
    int a,rev=0,rem,temp;
    printf("Enter the number :");
    scanf("%d",&a);
    temp=a;
    while(a>0)
    {
        rem=a%10;
        rev=rev*10+rem;
        a=a/10;
    }
    if(rev==temp)
    {
        printf("PALINDROME");
    }
    else
        printf("NOT PALINDROME");
}
