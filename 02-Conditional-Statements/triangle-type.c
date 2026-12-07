#include<stdio.h>
int main()
{
    printf("Enter the sides of triangle : \n"); float a,b,c;
    scanf("%f",&a); scanf("%f",&b); scanf("%f",&c);
    if(a+b>c && a+c>b && b+c>a) {
        if(a==b && b==c) printf("Triangle is equivalent");
        else if(a==b || b==c || c==a) printf("Triangle is isoceles");
        else printf("Triangle is scalance");
    } else printf("triangle is invalid");
}
