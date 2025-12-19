#include<stdio.h>
int main()
{
    int l,b, *p, *q;
    printf("Enter length and breadth : ");
    scanf("%d%d",&l, &b);

    p = &l;
    q = &b;
;
    printf("The area of rectangle is: %d", *p * *q);
    return 0;
}

