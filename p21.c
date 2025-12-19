#include <stdio.h>

void swapByValue(int a, int b) {
    int temp = a;
    a = b;
    b = temp;

    printf(" a = %d, b = %d\n", a, b);
}

int main(void) {
    int x = 10, y = 20;


    swapByValue(x, y);

    printf(" After : x = %d, y = %d\n", x, y);
    return 0;
}

