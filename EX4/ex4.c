#include <stdio.h>
#include <string.h>

typedef struct {
    char name[100];
    int id;
    float salary;
} employee_t;

void highestSalary(employee_t emp[], int n) {
    int maxIndex = 0;

    for (int i = 1; i < n; i++) {
        if (emp[i].salary > emp[maxIndex].salary) {
            maxIndex = i;
        }
    }

    printf("Highest Salary: %s, ID: %d, Salary: %.0f\n", emp[maxIndex].name, emp[maxIndex].id, emp[maxIndex].salary);
}

int main() {
    employee_t employees[5];

    for (int i = 0; i < 5; i++) {
        printf("Enter the name of the employee  %d: ", i + 1);
        fgets(employees[i].name, 100, stdin);
        employees[i].name[strcspn(employees[i].name, "\n")] = 0;

        printf("Enter the ID of the employee %d: ", i + 1);
        scanf("%d", &employees[i].id);

        printf("Enter the salary of the employee %d: ", i + 1);
        scanf("%f", &employees[i].salary);
        getchar();
    }

    highestSalary(employees, 5);

    return 0;
}

