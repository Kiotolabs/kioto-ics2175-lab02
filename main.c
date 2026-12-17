#include <stdio.h>

int main(void) {
    int mark;
    char grade;

    /* Read the mark */
    printf("Enter your mark: ");
    scanf("%d", &mark);

    /* Validate the mark */
    if (mark < 0 || mark > 100) {
        printf("Invalid mark!\n");
        return 0;
    }

    /* Determine the grade */
    if (mark >= 80) {
        grade = 'A';
    }
    else if (mark >= 70) {
        grade = 'B';
    }
    else if (mark >= 60) {
        grade = 'C';
    }
    else if (mark >= 50) {
        grade = 'D';
    }
    else {
        grade = 'F';
    }

    /* Determine Pass or Fail */
    if (mark >= 50) {
        printf("Status: Pass\n");
    }
    else {
        printf("Status: Fail\n");
    }

    /* Display grade */
    printf("Grade: %c\n", grade);

    return 0;
}
