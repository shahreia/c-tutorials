#include<stdio.h>
#include<string.h>
//user defined
struct student{
    int roll;
    float cgpa;
    char name[100];
};
int main(){

struct student s1;
s1.roll=1166;
s1.cgpa=9.2;
//s1.name="shahreia";
strcpy(s1.name,"shahreia");

printf("%s\n",s1.name);
printf("%d\n",s1.roll);
printf("%f\n",s1.cgpa);

    return 0;
}