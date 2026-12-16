
#include <stdio.h>

int main(void) {
    int mark;
    char grade;
    const char *status;

    printf("Enter mark (0-100): ");

    if (scanf("%d", &mark) != 1) {
        printf("Invalid input. Please enter an integer.\n");
        return 1;
    }

    if (mark < 0 || mark > 100) {
        printf("Invalid mark. Enter a value between 0 and 100.\n");
        return 1;
    }

    if (mark >= 80) {
        grade = 'A';
    } else if (mark >= 70) {
        grade = 'B';
    } else if (mark >= 60) {
        grade = 'C';
    } else if (mark >= 50) {
        grade = 'D';
    } else {
        grade = 'F';
    }

    if (mark >= 50) {
        status = "Pass";
    } else {
        status = "Fail";
    }

    printf("Grade: %c\n", grade);
    printf("Status: %s\n", status);

    return 0;
}
