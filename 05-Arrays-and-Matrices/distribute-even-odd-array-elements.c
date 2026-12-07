#include <stdio.h>
int main ()
{
    int n,a[50],e[50],o[50],O=0,E=0,i;
    printf("Enter the size of array :\n");
    scanf("%d",&n);
    printf("enter the numbers\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++)
    {
        if(a[i]%2==0)
        {
            e[E]=a[i];
            E++;
        }
        else
        {
            o[O]=a[i];
            O++;
        }
    }
    printf("even numbers =\n");
    for(i=0;i<E;i++)
    {
        printf("%d\t",e[i]);
    }
    printf("\n");
    printf("odd numbers =\n");
    for(i=0;i<O;i++)
    {
        printf("%d\t",o[i]);
    }
    return 0;
}
