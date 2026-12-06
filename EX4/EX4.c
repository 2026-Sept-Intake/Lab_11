#include <stdio.h>

#define EMPLOYEE_COUNT 5

typedef struct {
    char name[50];
    int id;
    double salary;
} employee_t;

void printHighestSalary(const employee_t employees[], int count)
{
    int highest = 0;

    for (int i = 1; i < count; i++) {
        if (employees[i].salary > employees[highest].salary) {
            highest = i;
        }
    }

    printf("Highest Salary: %s, ID: %d, Salary: %.0f\n",
           employees[highest].name,
           employees[highest].id,
           employees[highest].salary);
}

int main(void)
{
    employee_t employees[EMPLOYEE_COUNT];

    for (int i = 0; i < EMPLOYEE_COUNT; i++) {
        printf("Enter employee %d (name ID salary): ", i + 1);
        if (scanf("%49s %d %lf",
                  employees[i].name,
                  &employees[i].id,
                  &employees[i].salary) != 3) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    printHighestSalary(employees, EMPLOYEE_COUNT);
    return 0;
}
