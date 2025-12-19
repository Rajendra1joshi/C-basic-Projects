
#include <stdio.h>
#include <stdlib.h>

struct student {
    int roll;
    char name[20];
    int marks[3];
} s;

int main(void) {
    int i, sum = 0;
    float percentage;

    printf("Enter Roll no: ");
    scanf("%d", &s.roll);

    printf("Enter name: ");
    scanf("%s", s.name);

    printf("Enter marks in three subjects: ");
    for (i = 0; i < 3; i++) {
        scanf("%d", &s.marks[i]);
        sum += s.marks[i];
    }

    printf("\nRoll no: %d\n", s.roll);
    printf("Name is: %s\n", s.name);
    printf("Marks in 3 subjects are: ");
    for (i = 0; i < 3; i++) {
        printf("%d ", s.marks[i]);
    }
    printf("\nThe sum of marks is: %d\n", sum);


    percentage = ((float) sum / 300.0f) * 100;
    printf("The percentage is: %.2f%%\n", percentage);

    return 0;
}


