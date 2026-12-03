#include <stdio.h>

#define EMPLOYEES 5

typedef struct
{
    char name[50];
    int id;
    double salary;
} employee_t;

void printHighestSalary(employee_t employees[], int n)
{
    int i;
    int highest = 0;

    for (i = 1; i < n; i++)
    {
        if (employees[i].salary > employees[highest].salary)
            highest = i;
    }

    printf("Highest Salary: %s, ID: %d, Salary: %.2f\n",
           employees[highest].name, employees[highest].id, employees[highest].salary);
}

int main(void)
{
    employee_t employees[EMPLOYEES];
    int i;

    for (i = 0; i < EMPLOYEES; i++)
    {
        printf("Employee %d - Name: ", i + 1);
        scanf(" %49[^\n]", employees[i].name);

        printf("Employee %d - ID: ", i + 1);
        scanf("%d", &employees[i].id);

        printf("Employee %d - Salary: ", i + 1);
        scanf("%lf", &employees[i].salary);
    }

    printHighestSalary(employees, EMPLOYEES);

    return 0;
}
