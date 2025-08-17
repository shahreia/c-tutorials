#include<stdio.h>
#include<string.h>
typedef struct Bankaccount{
    int account;
    char name[100];

}acc;
int main(){
    acc acc1={123,"ripty"}; 
    acc acc2={123,"risha"}; 
    acc acc3={123,"rahib"}; 

    printf("acc no =%d\n",acc1.account);
    printf("name =%s\n",acc1.name);
    printf("acc no =%d\n",acc2.account);
    printf("name =%s\n",acc2.name);
return 0;
}