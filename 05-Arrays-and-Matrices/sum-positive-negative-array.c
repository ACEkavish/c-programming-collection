#include<stdio.h>
int main()
{
    int n;
    printf("enter the size of array :\n");
    scanf("%d",&n);
    int i,a[n],sump=0,sumn=0;
    printf("Enter the numbers :\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++)
    {
        if(a[i]>0)
            sump+=a[i];
        else
            sumn+=a[i];
    }
    printf("Sum of negative numbers = %d\n",sumn);
    printf("Sum of positive numbers = %d",sump);
}
