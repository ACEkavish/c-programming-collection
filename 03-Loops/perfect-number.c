#include<stdio.h>
int main()
{
    int  n,i=1,s=0;
    printf("enter the number : ");
    scanf("%d",&n);
    while(i<=n/2)
    {
        if(n%i==0)
            s=s+i;
        i++;
    }
    if(s==n)
        printf("PERFECT NUMBER");
    else
        printf("NOT A PERFECT NUMBER");
    return 0;
}
