#include<stdio.h>

int main(){
    FILE *fp;
    int i;
    int roll;
    char name[20], address[20];

    fp = fopen("student.txt", "w");
for(i = 0; i < 5; i++){
    printf("Enter roll no : ");
    scanf("%d",&roll);
    printf("Enter name: ");
    scanf("%s", name);
    printf("Enter address: ");
    scanf("%s", address);

    fprintf(fp, "%d \t %s \t %s \n ", roll, name, address);

}

    fclose(fp);

    return 0;
}
