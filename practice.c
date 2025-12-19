#include<stdio.h>
int fact(int);
int main()
{

    int f,n;
    printf("Enter an integer: ");
    scanf("%d", &n);

    f = fact(n);
    printf("The factorial is: %d", f);
    return 0;
}

int fact(int n){
    int r;
    if (n == 0)
        return 1;
    else
        r = n* fact (n-1);
        return r;
}
