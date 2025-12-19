#include<stdio.h>

struct student{
    int roll;
    char name[20];
}s[5];

int main(){

    int i;
    for(i = 0; i< 5 ; i++)
    {
    printf("Enter Roll no : ");
    scanf("%d",&s[i].roll);
    printf("Enter name : ");
    scanf("%s", s[i].name);
    }

    for(i = 0; i< 5 ; i++){
        printf("Roll no: %d \n",s[i].roll);
        printf("Name is: %s \n", s[i].name);
    }

    return 0;

}
