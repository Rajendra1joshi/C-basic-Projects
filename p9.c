// Recursive function to calculate factorial
#include <stdio.h>

long factorial(int n) {
    if (n == 0 || n == 1) {
        return 1;
    }
    return n * factorial(n - 1);
}

int main() {
    int number;
    printf("Enter a non-negative integer: ");
    scanf("%d", &number);

    if (number < 0) {
        printf("Invalid input! Factorial is not defined for negative integers.\n");
    } else {
        printf("Factorial of %d is %ld\n", number, factorial(number));
    }
    return 0;
}

