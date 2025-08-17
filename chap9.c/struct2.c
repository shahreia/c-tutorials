#include<Stdio.h>
#include<string.h>
struct student{
    int roll;
    float cgpa;
    char name[100];

};
int main(){
    struct student s1;
    s1.roll=1561;
    s1.cgpa=3.97;
    strcpy(s1.name,"Ripty.");


    printf("Student name=%s\n",s1.name);
    printf("Student roll=%d\n",s1.roll);
    printf("Student cgpa=%f\n",s1.cgpa);

    struct student s2;
    s2.roll=1562;
    s2.cgpa=3.95;
    strcpy(s2.name,"juthi.");


    printf("Student name=%s\n",s2.name);
    printf("Student roll=%d\n",s2.roll);
    printf("Student cgpa=%f\n",s2.cgpa);

    struct student s3;
    s3.roll=1560;
    s3.cgpa=3.998;
    strcpy(s3.name,"Farjana.");


    printf("Student name=%s\n",s3.name);
    printf("Student roll=%d\n",s3.roll);
    printf("Student cgpa=%f\n",s3.cgpa);
    return 0;
}