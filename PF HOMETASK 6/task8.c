#include <stdio.h>
#include <math.h>
int main () {
    int number;
   int answer = 1;
   int power;
   
   int i;
   printf("Enter number:\n");
   scanf("%d", &number);

   printf("Enter the power:\n");
   scanf("%d" , &power);
    for (i = 1; i <= power; i++) {
        answer = answer * number;
    } 
    printf("The power of %d is %d\n", number, answer);
    return 0;
}
   