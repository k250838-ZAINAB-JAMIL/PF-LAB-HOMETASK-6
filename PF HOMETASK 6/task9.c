#include <stdio.h>
int main() {
    int num;
    int remainder;
    int result =0;
    int original_num;
    printf("Enter the number:\n");
    scanf("%d", &num);
    original_num = num;
    while (num != 0) {
        remainder = num % 10;
        result += remainder * remainder * remainder;
        num = num / 10;
    }
    if (result == original_num) {
        printf("The %d is Armstrong number\n", original_num);

    }else {
        printf("The %d is not Armstrong number\n", original_num);
    } return 0;
}