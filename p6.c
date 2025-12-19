// Area of rectangle.
#include<stdio.h>

void area(int l, int b){

    printf("The area of Rectangle is: %d", l *b);
}

int main()
{
    int l,b;
    printf("Enter length and breadth : ");
    scanf("%d%d", &l, &b);

    area(l, b);

    printf("\n\n=======================");
    printf("\nRajendra Prasad Joshi\n");
    printf("Grade-XII-O2\n");

    return 0;
}
