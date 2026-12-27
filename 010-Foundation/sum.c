#include <stdio.h>

int sumOfDigits(int n) {
    if (n == 0)
        return 0;
    return (n % 10) + sumOfDigits(n / 10);
}

int main(void) {
    int num;

    printf("Enter a non-negative integer: ");
    if (scanf("%d", &num) != 1 || num < 0) {
        printf("Please enter a non-negative whole number.\n");
        return 1;
    }

    printf("Sum of digits: %d\n", sumOfDigits(num));

    return 0;
}