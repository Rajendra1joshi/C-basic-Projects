#include<stdio.h>
int main()
{
    int a,b, *p, *q;
    printf("Enter two numbers: ");
    scanf("%d%d",&a, &b);

    p = &a;
    q = &b;

    if ( *p > *q){
        printf("%d is the greatest.", *p);
    }
    else{
        printf("%d is the greatest.", *q);
    }
    return 0;
}

