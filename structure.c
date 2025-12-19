#include<stdio.h>

struct employee{
    int e_id;
    char name[20];
    int salary;
}e[5];

int main(){

    int i;
    for(i = 0; i< 5 ; i++)
    {
    printf("Enter e_id : ");
    scanf("%d",&e[i].e_id);
    printf("Enter name : ");
    scanf("%s", e[i].name);
    printf("Enter salary: ");
    scanf("%d", &e[i].salary);
    }

    for(i = 0; i< 5 ; i++){
            if ( e[i].salary > 15000){
                printf("Roll no: %d \n",e[i].e_id);
                printf("Name is: %s \n", e[i].name);
                printf("Salary is: %d \n", e[i].salary);

            }
    }

    return 0;

}

