#include <stdio.h>
#include <string.h>

#define SIZE 2

typedef struct {
    char name[50];
    int id;
    float salary;
} employee_t;

void printHighestSalary(employee_t emp[], int count) {
    int maxIndex = 0;
    for (int i = 1; i < count; i++) {
        if (emp[i].salary > emp[maxIndex].salary) {
            maxIndex = i;
        }
    }
    printf("Highest Salary: %s, ID: %d, Salary: %.0f\n", 
           emp[maxIndex].name, emp[maxIndex].id, emp[maxIndex].salary);
}

int main() {
    employee_t employees[SIZE];

    for (int i = 0; i < SIZE; i++) {
        printf("Employee %d - Name: ", i + 1);
        scanf("%s", employees[i].name);
        printf("ID: ");
        scanf("%d", &employees[i].id);
        printf("Salary: ");
        scanf("%f", &employees[i].salary);
    }

    printHighestSalary(employees, SIZE);

    return 0;
}
