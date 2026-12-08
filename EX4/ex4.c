#include <stdio.h>

typedef struct
{
    char name[50];
    int id;
    float salary;
} employee_t;

void highestSalary(employee_t e[])
{
    int max = 0;

    for (int i = 1; i < 5; i++)
    {
        if (e[i].salary > e[max].salary)
            max = i;
    }

    printf("Highest Salary: %s, ID: %d, Salary: %.2f",
           e[max].name, e[max].id, e[max].salary);
}

int main()
{
    employee_t e[2];

    for (int i = 0; i < 2; i++)
    {
        printf("Enter employee %d details:\n", i + 1);

        printf("Name: ");
        scanf("%49s", e[i].name);

        printf("ID: ");
        scanf("%d", &e[i].id);

        printf("Salary: ");
        scanf("%f", &e[i].salary);
    }

    highestSalary(e);

    return 0;
}
