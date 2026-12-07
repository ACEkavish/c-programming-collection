#include<stdio.h>
int main()
{
    int n;
    printf("enter the size of array :\n");
    scanf("%d",&n);
    int i,a[n],sume=0,sumo=0;
    printf("Enter the numbers :\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++)
    {
        if(a[i]%2==0)
            sume+=a[i];
        else
            sumo+=a[i];
    }
    printf("Sum of even numbers = %d\n",sume);
    printf("Sum of odd numbers = %d",sumo);
}
