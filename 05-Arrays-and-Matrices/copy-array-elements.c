#include<stdio.h>
int main()
{
    int n;
    printf("Enter the size of the array :\n");
    scanf("%d",&n);
    int a[n],b[n],i;
    printf("Enter the elements :\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++)
    {
        b[i]=a[i];
    }
     for(i=0;i<n;i++)
    {
        printf("%d\n",b[i]);
    }
}
