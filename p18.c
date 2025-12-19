
#include<stdio.h>
int main()
{
    int a,b,c, *p, *q, *r;
    printf("Enter principle, rate and time: ");
    scanf("%d%d%d",&a, &b, &c);

    p = &a;
    q = &b;
    r = &c;

    printf("The simple interest is: %d", (*p * *q * *r)/100);
    return 0;
}

