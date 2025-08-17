#include<stdio.h>
struct student{
    int roll;
    float cgpa;
    char name[100];

};
void printInfo(struct student s1);

int main(){
struct student s1={1561,9.2,"Ripty"};
s1.roll=1166;//call by refrence

// printf("student roll=%d\n",s1.roll);
// struct student *ptr=&s1;
// printf("student roll=%d\n",(*ptr).roll);

// printf("student->roll=%d\n",ptr->roll);
// printf("student->name=%s\n",ptr->name);
// printf("student->cgpa=%f\n",ptr->cgpa);
printInfo(s1);
return 0;

}
void printInfo(struct student s1){
    printf("student information:\n");
    printf("student.roll=%d\n",s1.roll);
printf("student.name=%s\n",s1.name);
printf("student.cgpa=%f\n",s1.cgpa);
s1.roll=1166;

}