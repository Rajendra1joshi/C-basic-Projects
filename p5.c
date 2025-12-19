// Check number is positive , negative or zero.
#include<stdio.h>

void check(int n){
    if ( n > 0)
        printf("The number is positive.");
    else if( n < 0)
        printf("The number is negative.");
    else
        printf("The number is zero.");
}

int main()
{
    int n;
    printf("Enter an integer: ");
    scanf("%d", &n);

    check (n);

    printf("\n\n=======================");
    printf("\nRajendra Prasad Joshi\n");
    printf("Grade-XII-O2\n");
    return 0;
}
