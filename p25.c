#include<stdio.h>

int main(){
    FILE *fp;

    int roll;
    char name[20], address[20];

    fp = fopen("student.dat", "w");

    printf("Enter roll no : ");
    scanf("%d",&roll);
    printf("Enter name: ");
    scanf("%s", name);
    printf("Enter address: ");
    scanf("%s", address);

    fprintf(fp, "%d%s%s", roll, name, address);
    fclose(fp);

    return 0;
}
