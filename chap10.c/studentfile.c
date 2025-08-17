#include<stdio.h>
int main(){
    FILE*fptr;
    char name[100];
    int age;
    float cgpa;
    fptr=fopen("student.txt","w");
    printf("enter name:");
    scanf("%s",&name);

    printf("enter age:");
    scanf("%d",&age);

    printf("enter cgpa:");
    scanf("%f",&cgpa);

    fprintf(fptr,"student name is:%s\n",name);
    fprintf(fptr,"student age is:%d\n",age);
    fprintf(fptr,"student cgpa is:%f\n",cgpa);
fclose(fptr);
return 0;


}


