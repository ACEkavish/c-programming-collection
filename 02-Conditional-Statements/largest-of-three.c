#include<stdio.h>
int main()
{
    printf("Enter the first number : \n"); int a,b,c; scanf("%d",&a);
    printf("Enter the second number : \n"); scanf("%d",&b);
    printf("Enter the third number : \n"); scanf("%d",&c);
    if(a!=b && b!=c && a!=c) {
        if(a>b && a>c) printf("%d is the largest number", a);
        else if(b>a && b>c) printf("%d is the largest number",b);
        else printf("%d is the largest number",c);
    } else printf("INVALID NUMBERS");
}
