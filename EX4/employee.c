#include <stdio.h>

typedef struct {
    char name[50];
    int id;
    float salary;
} employee_t;

void printHighestSalary(employee_t emp[], int size) {
    int maxIdx = 0;
    for (int i = 1; i < size; i++) {
        if (emp[i].salary > emp[maxIdx].salary) {
            maxIdx = i;
        }
    }
    printf("Highest Salary: %s, ID: %d, Salary: %.0f\n", emp[maxIdx].name, emp[maxIdx].id, emp[maxIdx].salary);
}

int main() {
    int count = 5;
    employee_t employees[5];

    for (int i = 0; i < count; i++) {
        printf("Employee %d - Name: ", i + 1);
        scanf("%49s", employees[i].name);
        printf("Employee %d - ID: ", i + 1);
        scanf("%d", &employees[i].id);
        printf("Employee %d - Salary: ", i + 1);
        scanf("%f", &employees[i].salary);
    }

    printHighestSalary(employees, count);

    return 0;
}
