#include <stdio.h>

typedef struct {
    char name[100];
    int id;
    float salary;
} employee_t;

void highestSalary(employee_t employees[])
{
    int i, max = 0;

    for (i = 1; i < 5; i++)
    {
        if (employees[i].salary > employees[max].salary)
        {
            max = i;
        }
    }

    printf("Highest Salary: %s, ID: %d, Salary: %.0f\n",
           employees[max].name, employees[max].id,
           employees[max].salary);
}

int main()
{
    employee_t employees[5];
    int i;

    for (i = 0; i < 5; i++)
    {
        printf("Employee %d\n", i + 1);

        printf("Enter name: ");
        scanf(" %99[^\n]", employees[i].name);

        printf("Enter ID: ");
        scanf("%d", &employees[i].id);

        printf("Enter salary: ");
        scanf("%f", &employees[i].salary);
    }

    highestSalary(employees);

    return 0;
}
