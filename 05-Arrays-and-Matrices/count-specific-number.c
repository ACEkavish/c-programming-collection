#include<stdio.h>
int main()
{
     int n;
    printf("enter the size of array :\n");
    scanf("%d",&n);
    int a[n],n1,c=0,i;
     printf("Enter the numbers :\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("Enter the number whose frequency to be find :\n");
    scanf("%d",&n1);
     for(i=0;i<n;i++)
    {
        if(a[i]==n1)
            c++;
    }
    printf("The number %d is repeated %d times.",n1,c);
}
