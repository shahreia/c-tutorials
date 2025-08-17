#include<stdio.h>
#include<string.h>

struct student{
    int roll;
    float cgpa;
    char name[100];

};
int main(){
    struct student ese[100];
    ese[0].roll=1561;
    ese[0].cgpa=3.55;
    strcpy(ese[0].name,"Shahreia.");
    printf("name=%s\n",ese[0].name);
    return 0;

}