#include<stdio.h>
int main()
{
    int a; printf("Enter the number : "); scanf("%d",&a);
    if (a%3==0 && a%5==0) printf("BOTH");
    else if(a%3==0 || a%5==0) { if(a%3==0) printf("THREE"); else printf("FIVE"); }
    else printf("NOT DIVISIBLE BY EITHER 3 OR 5");
}
