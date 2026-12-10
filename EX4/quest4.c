#include<stdio.h>
#include<string.h>

typedef struct
{
    char name[50];
    int id;
    float salary;
} employee_t;

void highest_salary(employee_t employee[])
{
    int i;
    int highest = 0;

    for(i = 1; i < 5; i++)
    {
        if(employee[i].salary > employee[highest].salary)
        {
            highest = i;
        }
    }

    printf("Highest Salary: %s, ID: %d, Salary: %.2f\n",
           employee[highest].name,
           employee[highest].id,
           employee[highest].salary);
}

int main(void)
{
    employee_t employee[2];
    int i;

    for(i = 0; i < 2; i++)
    {
        printf("\nEnter Employee %d details\n", i + 1);

        printf("Enter name: ");
        fgets(employee[i].name, sizeof(employee[i].name), stdin);

        employee[i].name[strcspn(employee[i].name, "\n")] = '\0';

        printf("Enter ID: ");
        scanf("%d", &employee[i].id);

        printf("Enter salary: ");
        scanf("%f", &employee[i].salary);

        getchar();
    }

    highest_salary(employee);

    return 0;
}
