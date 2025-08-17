#include<stdio.h>
#include<stdlib.h>
int main(){
int*ptr;
ptr=(int*)malloc(5* sizeof(int));//run time allocate 
ptr[0]=1;
ptr[1]=2;
ptr[2]=5;
ptr[3]=7;
ptr[4]=8;
ptr[5]=9;//i=6,that why its not printed
for(int i=0;i<5;i++){
    printf("%d\n",ptr[i]);
}

}