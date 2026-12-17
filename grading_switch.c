
#include <stdio.h>

int main(void) {
    // Declare variables for the mark, grade band, grade, and status.
    int mark;
    int gradeBand;
    char grade;
    const char *status;

    // Ask the user to enter a mark between 0 and 100.
    printf("Enter mark (0-100): ");

    // Check whether the user entered a valid integer.
    if (scanf("%d", &mark) != 1) {
        printf("Invalid input. Please enter an integer.\n");
        return 1;
    }

    // Reject marks outside the permitted range.
    if (mark < 0 || mark > 100) {
        printf("Invalid mark. Enter a value between 0 and 100.\n");
        return 1;
    }

    // Divide the mark by 10 to determine its grade band.
    gradeBand = mark / 10;

    // Use a switch statement to assign the appropriate grade.
    switch (gradeBand) {
        case 10:
        case 9:
        case 8:
            grade = 'A';
            break;

        case 7:
            grade = 'B';
            break;

        case 6:
            grade = 'C';
            break;

        case 5:
            grade = 'D';
            break;

        // Marks below 50 receive grade F.
        default:
            grade = 'F';
            break;
    }

    // Determine whether the student has passed or failed.
    if (mark >= 50) {
        status = "Pass";
    } else {
        status = "Fail";
    }

    // Display the final grade and pass/fail status.
    printf("Grade: %c\n", grade);
    printf("Status: %s\n", status);

    return 0;
}
