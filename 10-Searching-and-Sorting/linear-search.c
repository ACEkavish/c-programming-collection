#include<stdio.h>
int main()
{
    int n,n1;
    printf("enter the size of array :\n");
    scanf("%d",&n);
    int a[n],i,flag=0;
    printf("Enter the numbers :\n");
    for (i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
     printf("Enter the number to search :\n");
     scanf("%d",&n1);
     for(i=0;i<n;i++)
     {
         if(a[i]==n1)
         {
             flag=1;
             break;
         }
     }
     if(flag==1)
        printf("Number found at %d position",i+1);
     else
        printf("number not found");
}
