#include<stdio.h>
#include<stdlib.h>

int main(){
    FILE *fp;
    int id;
    char name[20], address[30];

    fp = fopen("emp.txt", "r");

    if(fp == NULL){
        printf("Record not found.");
        exit(1);
    }
    fscanf(fp," %d%s%s", &id, name, address);
    printf("ID is:  %d", id);


    printf("Name is : %s ", name);
    printf("Address is: %s", address);

   fclose(fp);
    return 0;
}

