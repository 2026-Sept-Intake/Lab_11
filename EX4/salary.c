#include <stdio.h>

#define COUNT 5

typedef struct {
    char name[50];
    int id;
    double salary;
} employee_t;

void print_highest_salary(const employee_t employees[], int n);

int main(void) {
    employee_t employees[COUNT];

    for (int i = 0; i < COUNT; i++) {
        printf("Employee %d - Name: ", i + 1);
        scanf(" %49[^\n]", employees[i].name);

        printf("ID: ");
        scanf("%d", &employees[i].id);

        printf("Salary: ");
        scanf("%lf", &employees[i].salary);
    }

    print_highest_salary(employees, COUNT);
    return 0;
}

void print_highest_salary(const employee_t employees[], int n) {
    int max_idx = 0;

    for (int i = 1; i < n; i++) {
        if (employees[i].salary > employees[max_idx].salary) {
            max_idx = i;
        }
    }

    printf("Highest Salary: %s, ID: %d, Salary: %.0f\n",
           employees[max_idx].name,
           employees[max_idx].id,
           employees[max_idx].salary);
}
