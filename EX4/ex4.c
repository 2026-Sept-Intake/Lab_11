#include <stdio.h>

struct employee_t
{
    char name[50];
    int id;
    float salary;
};

void highestSalary(struct employee_t employees[])
{
    int i, max = 0;

    for (i = 0; i < 2; i++)
    {
        if (employees[i].salary > employees[max].salary)
        {
            max = i;
        }
    }

    printf("\nHighest Salary: %s\n", employees[max].name);
    printf("ID: %d\n", employees[max].id);
    printf("Salary: %.2f\n", employees[max].salary);
}

int main(void)
{
    struct employee_t employees[2];
    int i;

    for (i = 0; i < 2; i++)
    {
        printf("\nEnter Employee %d details\n", i + 1);

        printf("Enter name: ");
        scanf(" %[^\n]", employees[i].name);

        printf("Enter ID: ");
        scanf("%d", &employees[i].id);

        printf("Enter salary: ");
        scanf("%f", &employees[i].salary);
    }

    highestSalary(employees);

    return 0;
}
