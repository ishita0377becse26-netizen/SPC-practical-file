#include <stdio.h>
int main() {
    int n, i;
    printf("Enter number of students: ");
    scanf("%d", &n);

    int marks[n];
    int total = 0;
    float average;

    printf("Enter marks for %d students:\n", n);
    for (i = 0; i < n; i++) {
        printf("Student %d: ", i + 1);
        scanf("%d", &marks[i]);
        total += marks[i];
    }

    int highest = marks[0];
    int lowest = marks[0];

    for (i = 1; i < n; i++) {
        if (marks[i] > highest) {
            highest = marks[i];
        }
        if (marks[i] < lowest) {
            lowest = marks[i];
        }
    }

    average = (float)total / n;

    printf("\n--- Student Marks Summary ---\n");
    printf("Total Marks   : %d\n", total);
    printf("Average Marks : %.2f\n", average);
    printf("Highest Marks : %d\n", highest);
    printf("Lowest Marks  : %d\n", lowest);
    int rows, cols, j;
    printf("\nEnter number of rows and columns for matrices: ");
    scanf("%d %d", &rows, &cols);

    int matA[rows][cols], matB[rows][cols], sum[rows][cols];

    printf("Enter elements of Matrix A:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &matA[i][j]);
        }
    }

    printf("Enter elements of Matrix B:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &matB[i][j]);
        }
    }
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            sum[i][j] = matA[i][j] + matB[i][j];
        }
    }

    printf("\n Sum of Matrices \n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}

