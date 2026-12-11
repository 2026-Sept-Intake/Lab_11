#include <stdio.h>
#define SIZE 5

typedef struct {
    char name[50];
    int id;
    float salary;
} employee_t;

void printHighest(employee_t emps[], int n) {
    int i, maxIndex = 0;

    for (i = 1; i < n; i++) {
        if (emps[i].salary > emps[maxIndex].salary) {
            maxIndex = i;
        }
    }

    printf("Highest Salary: %s, ID: %d, Salary: %g\n",
           emps[maxIndex].name, emps[maxIndex].id, emps[maxIndex].salary);
}

int main() {
    employee_t emps[SIZE];
    int i;

    for (i = 0; i < SIZE; i++) {
        printf("Employee %d - Name: ", i + 1);
        scanf("%49s", emps[i].name);

        printf("Employee %d - ID: ", i + 1);
        scanf("%d", &emps[i].id);

        printf("Employee %d - Salary: ", i + 1);
        scanf("%f", &emps[i].salary);
    }

    printf("\n");
    printHighest(emps, SIZE);

    return 0;
}
