#include <stdio.h>

typedef struct {
    char name[50];
    int ID;
    float salary;
} employee_t;

void findHighestSalary(employee_t emp[], int size) {
    int highest = 0;

    for (int i = 1; i < size; i++) {
        if (emp[i].salary > emp[highest].salary) {
            highest = i;
        }
    }

    printf("\nEmployee with Highest Salary:\n");
    printf("Name: %s\n", emp[highest].name);
    printf("ID: %d\n", emp[highest].ID);
    printf("Salary: %.2f\n", emp[highest].salary);
}

int main() {
    employee_t employees[5];

    for (int i = 0; i < 5; i++) {
        printf("\nEnter Employee %d Details:\n", i + 1);

        printf("Name: ");
        scanf("%49s", employees[i].name);

        printf("ID: ");
        scanf("%d", &employees[i].ID);

        printf("Salary: ");
        scanf("%f", &employees[i].salary);
    }

    findHighestSalary(employees, 5);

    return 0;
}
