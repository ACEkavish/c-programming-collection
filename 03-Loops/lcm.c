#include<stdio.h>
int main()
{
    int n,n2,i;
    printf("Enter 2 number : ");
    scanf("%d",&n);
    scanf("%d",&n2);
    if(n>n2)
    {
        n2=n+n2;
        n=n2-n;
        n2=n2-n;
    }
    for (i=n2;i<=n*n2;i++)
    {
        if(n2%i==0)
        {
            printf("LCM of %d and %d is %d",n,n2,i);
            break;
        }
    }
}
