#include<stdio.h>
int main()
{
    int a,b, *p, *q;
    printf("Enter two numbers: ");
    scanf("%d%d",&a, &b);

    p = &a;
    q = &b;

    printf("The sum is: %d", *p + *q);
    return 0;
}
