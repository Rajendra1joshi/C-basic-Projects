#include <stdio.h>


int main() {

   FILE *fp;
   char s[30] = "Welcome to Nepal.";
   fp = fopen("file.txt", "w");

   fprintf(fp,"%s",s);


    fclose(fp);


    return 0;
}
