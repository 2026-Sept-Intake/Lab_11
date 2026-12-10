
#include <stdio.h>

typedef struct
{
    char name[50];
    int id;
    float salary;
} employee_t;

void findHighestSalary(employee_t employees[], int size)
{
    int highest = 0;

    for (int i = 1; i < size; i++)
    {
        if (employees[i].salary > employees[highest].salary)
        {
            highest = i;
        }
    }

    printf("\nHighest Salary:\n");
    printf("Name: %s\n", employees[highest].name);
    printf("ID: %d\n", employees[highest].id);
    printf("Salary: %.2f\n", employees[highest].salary);
}

int main()
{
    employee_t employees[5];

    for (int i = 0; i < 5; i++)
    {
        printf("\nEnter Employee %d details:\n", i + 1);

        printf("Enter name: ");
        scanf("%49s", employees[i].name);

        printf("Enter ID: ");
        scanf("%d", &employees[i].id);

        printf("Enter salary: ");
        scanf("%f", &employees[i].salary);
    }

    findHighestSalary(employees, 5);

    return 0;
}
