//Area of circle
#include <stdio.h>

int area(int r) {
    return 3.1414*r*r;
}

int main() {
    int r;
    printf("Enter radius of circle: ");
    scanf("%d",&r);
    printf("Area is = %d\n", area(r));
    printf("=======================");
    printf("\n\nRajendra Prasad Joshi\n");
    printf("Grade-XII-O2\n");
    return 0;
}
