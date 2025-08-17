#include<stdio.h>
int calcPercentage(int science,int math,int islam);

int main(){
int sc=98;
int math=95;
int islam=99;
printf("%d",calcPercentage(sc,math,islam));

    return 0;

}
int calcPercentage(int science,int math,int islam){
    return((science+math+islam)/3)*100;
}