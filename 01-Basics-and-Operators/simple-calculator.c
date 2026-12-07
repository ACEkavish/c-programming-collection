#include<stdio.h>
void main()
{
    printf("Enter the first number : ");
    int a,b,d;
    scanf("%i",&a);
    printf("Enter the second number : ");
    scanf("%i",&b) ;
    printf("Enter 1 for Addition\n");
    printf("Enter 2 for Subtraction\n");
    printf("Enter 3 for multiplication\n");
    printf("Enter 4 for Division\n");
    printf("Enter your decision : ");
    scanf("%i",&d);
    switch(d)
    {
case 1: { printf("Addition of the numbers is = %i\n",a+b); break; }
case 2: { printf("Subtraction of the numbers is = %i\n",a-b); break; }
case 3: { printf("multiplication of the numbers is = %i\n",a*b); break; }
case 4: { printf("division of the numbers is = %i\n",a/b); break; }
}
}
