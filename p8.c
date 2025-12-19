//External Storage Class
#include <stdio.h>

int num = 100; // Global variable

void display() {
    extern int num; // Telling the compiler that 'num' is defined elsewhere
    printf("Value of num: %d\n", num);
}

int main() {
    display();

    printf("\n\n=======================");
    printf("\nRajendra Prasad Joshi\n");
    printf("Grade-XII-O2\n");
    return 0;
}

