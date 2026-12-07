#include<stdio.h>
#include<math.h>
int main()
{
    int n,rem,c=0,sum=0,temp,t2;
    printf("Enter the no. to be checked :");
    scanf("%d",&n);
    t2=n;
    temp=n;
    while (t2>0)
    {
        c++;
        t2=t2/10;
    }
    while (temp>0)
    {
        rem=temp%10;
        sum=sum+pow(rem,c);
        temp=temp/10;
    }
    if (n==sum)
        printf("Armstrong no.");
    else
        printf("Not a armstrong no.");
}
