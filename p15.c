#include <stdio.h>

union Sample {
    int   num;
    float fval;
    char  ch;
};

int main(void) {
    union Sample s;
    printf("Size of union: %zu bytes\n", sizeof(s));
    return 0;
}

