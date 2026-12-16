#include <stdio.h>

typedef struct {
    char name[100];
    int id;
    float salary;
} employee_t;

void printHighestSalary(employee_t employees[], int count) {
    int maxIndex = 0;

    for (int i = 1; i < count; i++) {
        if (employees[i].salary > employees[maxIndex].salary) {
            maxIndex = i;
        }
    }

    printf("Highest Salary: %s, ID: %d, Salary: %.0f\n",
           employees[maxIndex].name,
           employees[maxIndex].id,
           employees[maxIndex].salary);
}

int main() {
    employee_t employees[5];

    for (int i = 0; i < 5; i++) {
        printf("Employee %d - Name: ", i + 1);
        scanf(" %99[^\n]", employees[i].name);
        printf("ID: ");
        scanf("%d", &employees[i].id);
        printf("Salary: ");
        scanf("%f", &employees[i].salary);
    }

    printHighestSalary(employees, 5);

    return 0;
}

