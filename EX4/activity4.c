#include <stdio.h>

typedef struct {
    char name[50];
    int id;
    float salary;
} employee_t;

void printHighestSalary(employee_t employees[], int size) {
    int highest = 0;

    for (int i = 1; i < size; i++) {
        if (employees[i].salary > employees[highest].salary) {
            highest = i;
        }
    }

    printf("Highest Salary: %s, ID: %d, Salary: %.0f\n",
           employees[highest].name,
           employees[highest].id,
           employees[highest].salary);
}

int main() {
    employee_t employees[5];

    for (int i = 0; i < 5; i++) {
        printf("\nEnter details for Employee %d\n", i + 1);

        printf("Enter name: ");
        scanf(" %49[^\n]", employees[i].name);

        printf("Enter ID: ");
        scanf("%d", &employees[i].id);

        printf("Enter salary: ");
        scanf("%f", &employees[i].salary);
    }

    printHighestSalary(employees, 5);

    return 0;
}
