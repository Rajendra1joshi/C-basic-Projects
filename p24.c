#include<stdio.h>

int main(){
    FILE *fp;
    int age;
    char name[20];

    fp = fopen("info.txt", "w");

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter Name: ");
    scanf("%s", name);

    fprintf(fp, "%d%s", age, name);
    return 0;
}
