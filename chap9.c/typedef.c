#include<stdio.h>
#include<string.h>
//use defined
typedef struct student{
    int roll;
    float cgpa;
    char name[100];

}stu;
int main(){
     stu s1;
     s1.roll=1561;
     s1.cgpa=3.95;
     strcpy(s1.name,"Ripty");
     printf("student name is %s\n",s1.name);




    return 0;
}