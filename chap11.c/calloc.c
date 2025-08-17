#include<stdio.h>
#include<stdlib.h>
 int main(){
    float*ptr;
    float n;
    printf("enter n:");
    scanf("%f",&n);
ptr=(float*)calloc(5,sizeof(float));//run time allocate 
// ptr[0]=1;
// ptr[1]=2;
// ptr[2]=5;
// ptr[3]=7;
// ptr[4]=8;
// ptr[5]=9;//i=6,that why its not printed
for(int i=0;i<n;i++){
    printf("%f\n",ptr[i]);
}
 }