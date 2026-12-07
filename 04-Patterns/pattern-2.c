#include<stdio.h>
int main()
{
    int c,r,i,j,cnt=1;
    printf("Enter the coloum :");
    scanf("%d",&c);
    printf("Enter the rows :");
    scanf("%d",&r);
    for(i=1;i<=c;i++)
    {
        for(j=1;j<=r;j++)
            printf("%d\t",cnt++);
        printf("\n");
    }
}
