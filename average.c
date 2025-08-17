#include<stdio.h>
//#include<math.h>
int main(){
    int x;
    int y;
    int z;
    
    printf("enter three numbers:");
    scanf("%d %d %d",&x,&y,&z);
    int average=(x+y+z)/3;
    printf("%d %d %d",average);
    return 0;
}