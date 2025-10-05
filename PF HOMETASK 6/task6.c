#include <stdio.h>
int main() {
    int i , sumeven = 0, sumodd = 0;
    for (i = 1; i <= 20 ; i++) {
        if (i % 2 == 0){
         sumeven += i;

        }else {
            sumodd += i;
        }
    } 
    printf("Sum of even numbers:%d\n", sumeven);
    printf("Sum of odd:%d\n", sumodd);
    return 0;
}