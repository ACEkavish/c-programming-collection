#include<stdio.h>
int find_max()
{
    int n,a[50],big=0,i;
    printf("Enter the size of array:\n");
    scanf("%d",&n);
    printf("Enter the elements :\n");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);
    for(i=0;i<n;i++)
    {
        if(big<a[i])
            big=a[i];
    }
    return big;
}
int main()
{
    int max;
    max=find_max();
    printf("maximum number = %d",max);
}
