#include<stdio.h>
#include<stdlib.h>

int main(){
    FILE *fp;
    int age;
    char name[20];

    fp = fopen("std.txt", "r");

    if(fp == NULL){
        printf("Record not found.");
        exit(1);
    }
    fscanf(fp," %d%s", &age, name);
    printf("Age is:  %d", age);


    printf("Name is : %s ", name);


   fclose(fp);
    return 0;
}
