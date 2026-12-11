#include <stdio.h>

typedef struct
{
    char name[50];
    int id;
    int salary;
} employee_t;

void highestSalary(employee_t employees[], int size)
{
    int i, highest = 0;

    for (i = 1; i < size; i++)
    {
        if (employees[i].salary > employees[highest].salary)
        {
            highest = i;
        }
    }

    printf("Highest Salary: %s, ID: %d, Salary: %d\n",
           employees[highest].name,
           employees[highest].id,
           employees[highest].salary);
}

int main()
{
    employee_t employees[5];
    int i;

    for (i = 0; i < 5; i++)
    {
        printf("Employee %d\n", i + 1);

        printf("Enter name: ");
        scanf("%49s", employees[i].name);

        printf("Enter ID: ");
        scanf("%d", &employees[i].id);

        printf("Enter salary: ");
        scanf("%d", &employees[i].salary);
    }

    highestSalary(employees, 5);

    return 0;
}
