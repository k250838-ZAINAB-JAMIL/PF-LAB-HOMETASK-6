#include <stdio.h>
int main() {
    int n, number, remainder, reverse = 0;
    printf("Enter a number:");
    scanf("%d", &n);

    number = n;
    while (n != 0) {
        remainder= n % 10;
        reverse= reverse * 10 + remainder;
        n = n/10;

    } if (number == reverse) {
        printf("%d is a palindrome", number);

    }else {
        printf("%d in not a palindrome", number);

    } return 0;

}