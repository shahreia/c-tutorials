#include<stdio.h>
int main(){
    char x;
    printf("enter a character:");
    scanf("%c",&x);
    if(x>='0' && x<='9'){
        printf(" The character 'c' is a digit.\n",x);
    }
    else{
        printf(" The 9character 'c' is not  a digit.\n",x);
    }

    return 0;
}



#include <stdio.h>
#include <ctype.h>  // For isdigit function

int main() {
    char ch;

    // Ask the user for input
    printf("Enter a character: ");
    scanf("%c", &ch);

    // Check if the character is a digit
    if (isdigit(ch)) {
        printf("The character '%c' is a digit.\n", ch);
    } else {
        printf("The character '%c' is not a digit.\n", ch);
    }

    return 0;
}

