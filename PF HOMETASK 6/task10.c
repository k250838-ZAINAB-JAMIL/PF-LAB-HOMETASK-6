#include <stdio.h>
int main() {
    int n;
    int i;
    char choice;
    do {
    printf("Enter a number to print its table:");
    scanf("%d", &n);
    printf("Table of %d\n", n);
    for (i = 1; i <= 10; i++) {
        printf("%d * %d = %d\n", n, i, n*i);

    }
    printf("Do you want to print table for another number? (Y/N)");
    scanf(" %c", &choice);
    
  } while (choice == 'Y' || choice == 'y');
    printf("Program ended. Thankyou!");
    return 0;
}