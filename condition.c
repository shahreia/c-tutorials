#include<stdio.h>
int main(){
    int age;
    printf("enter age:");
    scanf("%d",&age);
    if(age > 18){
        printf("Adult./n");
        printf("They can vote.");


    }
    else if(age>13 && age<18){
        printf("teenager.\n");

    }
    else{
        printf("child");
    }

//age>=18? printf("adult\n"):printf("not adult \n");

    return 0;

}