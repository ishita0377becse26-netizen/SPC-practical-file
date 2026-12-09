#include <stdio.h>
struct Employee {
    int id;
    char name[50];        
    float salary[3];    
};

int main() {
    struct Employee emp[5];
    int i, j;
    printf("Enter details for 5 employees:\n");
    for (i = 0; i < 5; i++) {
        printf("\nEmployee %d \n", i + 1);
        
        printf("Enter Employee ID: ");
        scanf("%d", &emp[i].id);
        
        printf("Enter Name : ");
        scanf("%s", emp[i].name);
        
        printf("Enter salaries for the last 3 months:\n");
        for (j = 0; j < 3; j++) {
            printf("  Month %d: ", j + 1);
            scanf("%f", &emp[i].salary[j]);
        }
    }

    
    printf("EMPLOYEE RECORDS:  \n");
    
    for (i = 0; i < 5; i++) {
        printf("\nID: %d | Name: %s\n", emp[i].id, emp[i].name);
        printf("Last 3 Months Salaries: ");
        
        for (j = 0; j < 3; j++) {
            printf("%.2f  ", emp[i].salary[j]);
        }
        printf("\n");
    }

    return 0;
}

