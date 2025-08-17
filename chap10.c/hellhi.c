#include<stdio.h>
int main(){
    FILE*fptr;
    fptr=fopen("text.txt","r");
    // if(fptr==NULL){
    //     printf("file doesnot exits\n");
    // }
    // else{
    //   fclose(fptr);  
    // }
    //fptr=fopen("text.txt","w");
    // char ch;
    // fscanf(fptr,"%c",&ch);
    // printf("character=%c\n",ch);
    // fscanf(fptr,"%c",&ch);
    // printf("character=%c\n",ch);
    // fscanf(fptr,"%c",&ch);
    // printf("character=%c\n",ch);
    // fscanf(fptr,"%c",&ch);
    // printf("character=%c\n",ch);
    // fscanf(fptr,"%c",&ch);
    // printf("character=%c\n",ch);
    
// fprintf(fptr,"%c",'m');
// fprintf(fptr,"%c",'a');
// fprintf(fptr,"%c",'n');
// fprintf(fptr,"%c",'g');
// fprintf(fptr,"%c",'o');

printf("%c\n",fgetc(fptr));
printf("%c\n",fgetc(fptr));
printf("%c\n",fgetc(fptr));
printf("%c\n",fgetc(fptr));
printf("%c\n",fgetc(fptr));


    fclose(fptr);
    return 0;
}