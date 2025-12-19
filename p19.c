#include<stdio.h>
int main()
{
    int a, *p ;
    printf("Enter a number: ");
    scanf("%d",&a);

    p = &a;


    if ( *p % 2 == 0){
        printf("%d is an even number.", *p);
    }
    else{
        printf("%d is a odd number", *p);
    }
    return 0;
}


