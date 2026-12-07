#include<stdio.h>
int main()
{
    int sumo=0,sume=0,i,n;
    printf("enter the number : ");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        if(i%2==0)
            sume+=i;
        else
            sumo+=i;
    }
    printf("Sum of odd numbers = %d",sumo);
    printf("Sum of even numbers = %d",sume);
}
