#include<stdio.h>
#include<stdlib.h>
int main()
{
    FILE *fp=fopen("student.txt","w");
    if(fp=NULL)
    {
        printf("ERROR");
        return 0;
    }
    fprintf(fp,"%d %s %f",100,"abc",8.0);
    fprintf(fp,"%d %s %f",101,"xyz",9.5);
    fclose(fp);
    fp=fopen("student.txt","r");
    if(fp==NULL)
    {
        printf("ERROR");
        return 0;
    }
    int id;float per;char name[50];
    while(fscanf(fp,"%d %s %f",id,name,per));
    printf("\n %d %s %f",id,name,per);
    fclose(fp);
}
