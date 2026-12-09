#include <stdio.h>
int main() {
    float marks;
    char grade;
    printf("Enter student's marks (0 - 100): ");
    if (scanf("%f", &marks) != 1) {
        printf("Invalid input! Please enter a numeric value.\n");
        return 1;
    }
    if (marks < 0 || marks > 100) {
        printf("Invalid marks! Please enter a value between 0 and 100.\n");
        return 0;
    } else if (marks >= 90) {
        grade = 'A';
    } else if (marks >= 80) {
        grade = 'B';
    } else if (marks >= 70) {
        grade = 'C';
    } else if (marks >= 60) {
        grade = 'D';
    } else {
        grade = 'F';
    }
    printf("Grade: %c\n", grade);
    printf("Remarks: ");
    switch (grade) {
        case 'A':
            printf("Excellent!\n");
            break;
        case 'B':
            printf("Very Good!\n");
            break;
        case 'C':
            printf("Good.\n");
            break;
        case 'D':
            printf("You passed, but need improvement.\n");
            break;
        case 'F':
            printf("Failed. Better luck next time.\n");
            break;
        default:
            printf("Invalid grade.\n");
    }
    return 0;
}

