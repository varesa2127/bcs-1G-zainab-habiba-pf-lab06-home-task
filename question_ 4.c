#include <stdio.h>

int main()
{
    int number, i,sum = 0;

    printf("Enter a positive integer: ");
    scanf("%d", &number); 
    for ( i= 1; i <= number / 2; i++) {
        if (number % i == 0) {
            sum += i;
        }
    }

    if (sum == number && number != 0) {
        printf("%d is a PERFECT NUMBER.\n", number);
    } else {
        printf("%d is NOT a PERFECT NUMBER.\n", number);
    }

    return 0;
}

