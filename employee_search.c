#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    char designation[50];
    float salary;
};

int main() {
    struct Employee emp[5];
    int i, searchId, found = 0;

    printf("Enter details for 5 employees:\n");
    for (i = 0; i < 5; i++) {
        printf("\n--- Employee %d ---\n", i + 1);
        
        printf("Enter Employee ID: ");
        scanf("%d", &emp[i].id);


        printf("Enter Name: ");
        scanf(" %[^\n]", emp[i].name);

        printf("Enter Designation: ");
        scanf(" %[^\n]", emp[i].designation);

        printf("Enter Salary: ");
        scanf("%f", &emp[i].salary);
    }


    printf("\nEnter Employee ID to search: ");
    scanf("%d", &searchId);

    for (i = 0; i < 5; i++) {
        if (emp[i].id == searchId) {
            printf("\n--- Employee Found ---\n");
            printf("ID          : %d\n", emp[i].id);
            printf("Name        : %s\n", emp[i].name);
            printf("Designation : %s\n", emp[i].designation);
            printf("Salary      : %.2f\n", emp[i].salary);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("\nEmployee with ID %d not found.\n", searchId);
    }

    return 0;
}

