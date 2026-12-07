#include<stdio.h>
int main()
{
    int a,b,c; printf("Enter two different numbers : ");
    scanf("%d",&a); scanf("%d",&b);
    printf("before swap a = %d,b = %d",a,b); c=a; a=b; b=c;
    printf("After swap a = %d,b = %d",a,b);
}
