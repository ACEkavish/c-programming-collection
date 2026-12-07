#include<stdio.h>
int main()
{
    int n,i,j,id=1;
     printf("Enter the order:\n");
    scanf("%d",&n);
    int a[n][n];
    printf("enter the elements \n");
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            if(i==j)
            {
                if(a[i][j]==0)
                  id=0;
            }
            else
            {
                if(a[i][j]==1)
                    id=0;
            }
        }
    }
    if(id=1)
        printf("IT'S A IDENTITY MATRIX");
    else
        printf("NOT A IDENTITY MATRIX");
}
