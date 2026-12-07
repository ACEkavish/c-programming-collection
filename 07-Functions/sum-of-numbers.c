#include<stdio.h>
int sum(int x,int y)
{
    int r;
    r=x+y;
    return r;
}
int main()
{
    int a=10,b=20,c;
    c=sum(a,b);
    printf("sum of two numbers = %d",c);
}
