#include<stdio.h>

int main()
{
         FILE *fp;
         int r,i,a, m;
         char n[20];

         fp = fopen("record.txt", "w");

         for(i = 0; i < 2; i++)
         {


         printf("Enter roll: ");
         scanf("%d", &r);

         printf("Enter name: ");
         scanf("%s", n);

         printf("Enter age, marks : ");
         scanf("%d%d", &a, &m);

         fprintf(fp, "%d %s %d %d", r, n, a, m);


         }
         fclose(fp);
         return 0;
}
