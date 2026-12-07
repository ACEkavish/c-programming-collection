#include<stdio.h>
int main()
{
    int n,i,j;
    printf("Enter a positive number : ");
    scanf("%d",&n);
    for (i=1;i<=n;i++)
    {
        for(j=n;j>=n-i+1;j--)
        {
            if((i+j)%2==0)
                printf("1");
            else
                printf("0");
        }
        printf("\n");
    }
}
