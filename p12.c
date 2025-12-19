#include<stdio.h>

struct customer{
    int acc_no;
    char name[30];
    int balance;
}c;

int main(){
    printf("Enter account no: ");
    scanf("%d", &c.acc_no);

    printf("Enter name: ");
    scanf("%s", c.name);

    printf("Enter balance: ");
    scanf("%d", &c.balance);

    printf("The account no is: %d \n", c.acc_no);
    printf("Name is: %s \n", c.name);
    printf("Balance is: %d \n", c.balance);

    return 0;
}
