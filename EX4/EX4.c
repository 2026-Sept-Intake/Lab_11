#include <stdio.h>

typedef struct
{
    char name[100];
    int ID;
    float salary;
} employee_t;

void displayHighestSalary(employee_t employees[], int size)
{
    int highest = 0;

    for (int i = 1; i < size; i++)
    {
        if (employees[i].salary > employees[highest].salary)
        {
            highest = i;
        }
    }

    printf("\nEmployee with Highest Salary");
    printf("\nName: %s", employees[highest].name);
    printf("\nID: %d", employees[highest].ID);
    printf("\nSalary: %.2f\n", employees[highest].salary);
}

int main()
{
    employee_t employees[5];

    for (int i = 0; i < 5; i++)
    {
        printf("\nEnter employee name: ");
        scanf(" %99[^\n]", employees[i].name);

        printf("Enter employee ID: ");
        scanf("%d", &employees[i].ID);

        printf("Enter employee salary: ");
        scanf("%f", &employees[i].salary);
    }

    displayHighestSalary(employees, 5);

    return 0;
}
