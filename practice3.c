#include<stdio.h>
int main()

{

    FILE *fp;
    int r, a, m, i;
    char n[20];

    fp = fopen("record.txt", "r");

    for (i = 0; i< 2; i++){

        fscanf(fp, "%d %s %d %d", &r, n, &a, &m);
        printf("\nThe roll is: %d", r);
        printf("\nThe name is: %s", n);
        printf("\nThe Age is: %d", a);
        printf("\nThe Marks is: %d\n", m);
    }

    fclose(fp);
    return 0;
}
