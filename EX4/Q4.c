#include <stdio.h>

typedef struct
{
    char name[100];
    int id;
    float salary;
} employee_t;

void printHighestSalary(employee_t employees[], int size)
{
    int highest = 0;

    for (int i = 1; i < size; i++)
    {
        if (employees[i].salary > employees[highest].salary)
        {
            highest = i;
        }
    }

    printf("Highest Salary: %s, ID: %d, Salary: %.2f\n",
           employees[highest].name,
           employees[highest].id,
           employees[highest].salary);
}

int main()
{
    employee_t employees[5];

    for (int i = 0; i < 5; i++)
    {
        printf("\nEnter employee %d details:\n", i + 1);

        printf("Name: ");
        scanf(" %99[^\n]", employees[i].name);

        printf("ID: ");
        scanf("%d", &employees[i].id);

        printf("Salary: ");
        scanf("%f", &employees[i].salary);
    }

    printHighestSalary(employees, 5);

    return 0;
}