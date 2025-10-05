#include <stdio.h>
int main () {
    int n, prime_num;
    int i = 0;
    printf("Enter the number:");
    scanf("%d", &n);

    if (n <= 1) {
        prime_num = 0;
    } else {
        for (i = 2; i * i <= n ; i++) {
            if (n % i == 0) {
                prime_num = 0;
                break;
        }
    }
}
if (prime_num) {
printf("%d is prime\n", n);
} else {
printf("%d is not prime\n", n);
}
return 0;
}


