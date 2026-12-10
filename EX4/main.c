#include <stdio.h>
#define SIZE 5

typedef struct {
    char name[50];
    int id;
    float salary;
} employee_t;

void printHighest(employee_t e[], int n)
{
    int i, max = 0;

    for (i = 1; i < n; i++) {
        if (e[i].salary > e[max].salary)
            max = i;
    }

    printf("Highest Salary: %s, ID: %d, Salary: %.0f\n", e[max].name, e[max].id, e[max].salary);
}

int main(void)
{
    employee_t e[SIZE];
    int i;

    for (i = 0; i < SIZE; i++) {
        printf("Employee %d\n", i + 1);
        printf("Name: ");
        scanf(" %49[^\n]", e[i].name);
        printf("ID: ");
        scanf("%d", &e[i].id);
        printf("Salary: ");
        scanf("%f", &e[i].salary);
    }

    printHighest(e, SIZE);
    return 0;
}
