#include <stdio.h>
int main() {
    int password = 1234;
    int pass_word;
    
    
    while (1) {
        printf("Enter the password:");
    scanf("%d",&pass_word) ;
        if (pass_word == 1234) {
        printf("Correct Password!");
        break;
    } else {
        printf("Incorrect Password!\n Try again!\n");

    }
 } return 0;

}