#include<stdio.h>

struct book {
    int b_id;
    char name[40];
    int b_price;
}b[5];

int main(){
    int i;
    for(i = 0; i < 5; i++){

        printf("Enter book id: ");
        scanf("%d", &b[i].b_id);

        printf("Enter book name: ");
        scanf("%[^\n]", b[i].name);

        printf("Enter book price: ");
        scanf("%d", &b[i].b_price);
    }

    for (i = 0; i < 5 ; i++){
        printf("The book id is: %d \n", b[i].b_id);
        printf("The name is: %s \n", b[i].name);
        printf("The book price is: %d \n", b[i].b_price);
    }

    return 0;
}
