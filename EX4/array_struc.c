#include <stdio.h>

#define SIZE 5

typedef struct {
    char name[50];
    int id;
    int salary;
} employee_t;

void printHighestSalary(employee_t emp[], int size) {
    int max = 0;   // index of the highest salary 

    for (int i = 1; i < size; i++) {
        if (emp[i].salary > emp[max].salary) {
            max = i;
        }
    }

    printf("Highest Salary: %s, ID: %d, Salary: %d\n",
           emp[max].name, emp[max].id, emp[max].salary);
}

int main(void) {
    employee_t emp[SIZE];

    for (int i = 0; i < SIZE; i++) {
        printf("Employee %d\n", i + 1);
        printf("Name: ");
        scanf(" %49[^\n]", emp[i].name);
        printf("ID: ");
        scanf("%d", &emp[i].id);
        printf("Salary: ");
        scanf("%d", &emp[i].salary);
    }

    printHighestSalary(emp, SIZE);

    return 0;
}
