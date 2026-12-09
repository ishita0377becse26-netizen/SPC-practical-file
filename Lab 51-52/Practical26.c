#include <stdio.h>
#include <string.h>
struct Student {
    int rollNumber;
    char name[50];
    float marks;
};

int main() {
    int n = 3; 
    struct Student students[3];

    for (int i = 0; i < n; i++) {
        printf("Enter details for student %d:\n", i + 1);
        
        printf("Roll Number: ");
        scanf("%d", &students[i].rollNumber);
        
        getchar(); 
        
        printf("Name: ");
        fgets(students[i].name, sizeof(students[i].name), stdin);
        students[i].name[strcspn(students[i].name, "\n")] = '\0';
        
        printf("Marks: ");
        scanf("%f", &students[i].marks);
        printf("\n");
    }
    printf(" Student Records \n");
    for (int i = 0; i < n; i++) {
        printf("Student %d -> Roll No: %d | Name: %s | Marks: %.2f\n",
               i + 1,
               students[i].rollNumber,
               students[i].name,
               students[i].marks);
    }

    return 0;
}

