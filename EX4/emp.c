#include <stdio.h>
#include <string.h>

#define NUM_EMPLOYEES 5
#define NAME_LEN 50

typedef struct {
    char name[NAME_LEN];
    int id;
    double salary;
} employee_t;

void print_highest_salary(employee_t emp[], int count)
{
    int best = 0;

    for (int i = 1; i < count; i++)
    {
        if (emp[i].salary > emp[best].salary)
	{
            best = i;
        }
    }

    	printf("Highest Salary: %s, ID: %d, Salary: %.2f\n",
        emp[best].name, emp[best].id, emp[best].salary);
}

int main(void)
{
    employee_t employees[NUM_EMPLOYEES];

    for (int i = 0; i < NUM_EMPLOYEES; i++)
   {
        printf("Employee %d Name: ", i + 1);
        fgets(employees[i].name, sizeof(employees[i].name), stdin);
        employees[i].name[strcspn(employees[i].name, "\n")] = '\0';

        printf("Employee %d ID: ", i + 1);
        scanf("%d", &employees[i].id);

        printf("Employee %d Salary: ", i + 1);
        scanf("%lf", &employees[i].salary);
        getchar();
    }

    print_highest_salary(employees, NUM_EMPLOYEES);

    return 0;
}
