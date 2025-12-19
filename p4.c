#include<stdio.h>

void check (int n){
    if( n % 2 == 0){
        printf("The number is Even.");
    }
    else
        printf("The number is Odd.");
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
