#include <stdio.h>

typedef struct {
    char name[100];
    int id;
    float salary;
} employee_t;

void highestSalary(employee_t emp[], int size) {
    int max = 0;

    for (int i = 1; i < size; i++) {
        if (emp[i].salary > emp[max].salary) {
            max = i;
        }
    }

    printf("Highest Salary: %s, ID: %d, Salary: %.0f\n",
           emp[max].name,
           emp[max].id,
           emp[max].salary);
}

int main() {
    employee_t emp[5];

    for (int i = 0; i < 5; i++) {
        printf("\nEmployee %d\n", i + 1);

        printf("Enter Name: ");
        scanf(" %99[^\n]", emp[i].name);

        printf("Enter ID: ");
        scanf("%d", &emp[i].id);

        printf("Enter Salary: ");
        scanf("%f", &emp[i].salary);
    }

    highestSalary(emp, 5);

    return 0;
}
