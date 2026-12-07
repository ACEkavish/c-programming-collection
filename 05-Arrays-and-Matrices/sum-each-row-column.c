#include<stdio.h>
int main()
{
    int i,j,r,c,sum;
    printf("Enter the number of rows:\n");
    scanf("%d",&r);
    printf("Enter the number of coloumn:\n");
    scanf("%d",&c);
    int a[r][c];
    printf("Enter the elements :\n");
    for (i=0;i<r;i++)
    {
        for (j=0;j<c;j++)
        {
           scanf("%d",&a[i][j]);
        }
    }
    printf("Sum of each row:\n");
    for(i=0;i<r;i++)
    {
        sum=0;
        for(j=0;j<c;j++)
        {
            sum=sum+a[i][j];
        }
        printf("r%d=%d\n",i+1,sum);
    }
     printf("Sum of each coloumn:\n");
    for(i=0;i<c;i++)
    {
        sum=0;
        for(j=0;j<r;j++)
        {
            sum=sum+a[j][i];
        }
        printf("c%d=%d\n",i+1,sum);
    }
}
