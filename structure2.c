
#include <stdio.h>
#include <stdlib.h>

struct acc_no {
    int acc_no;
    char name[20];
    int balance;
} s;

int main(void) {



    printf("Enter account no: ");
    scanf("%d", &s.acc_no );

    printf("Enter name: ");
    scanf("%s", s.name);

    printf("Enter balance: ");
    scanf("%d", &s.balance);


    printf("\nAccount no: %d\n", s.acc_no);
    printf("Name is: %s\n", s.name);
    printf("Balance is : %d ", s.balance);

    return 0;
}
