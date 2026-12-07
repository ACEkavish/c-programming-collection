#include<stdio.h>
int  main()
{
    int sum=0,c=0,i;
    for (i=100;i<=200;i++)
    {
        if(i%9==0)
        {
            sum+=i;
            c++;
        }
    }
    printf("sum of all integers = %d\n no. of integers is = %d",sum,c);
}
