#include<stdio.h>
int main()
{
    printf("Enter the marks of first subject : ");
    int s1,s2,s3,s4,s5,avg;
    scanf("%d",&s1); printf("Enter the marks of second subject : "); scanf("%d",&s2);
    printf("Enter the marks of third subject : "); scanf("%d",&s3);
    printf("Enter the marks of fourth subject : "); scanf("%d",&s4);
    printf("Enter the marks of fifth subject : "); scanf("%d",&s5);
    avg=(s1+s2+s3+s4+s5)/5;
    if(avg<=100 && avg>90) printf("The grade of the student is A \n");
    else if(avg<=90 && avg>80) printf("The grade of the student is B \n");
    else if(avg<=80 && avg>70) printf("The grade of the student is C \n");
    else if(avg<=70 && avg>60) printf("The grade of the student is D \n");
    else if(avg<=60 && avg>40) printf("The grade of the student is P \n");
    else { printf("The grade of the student is F \n"); printf("THE STUDENT IS FAILED"); }
    printf("Percentage of the student is : %d",avg);
}
