#include <stdio.h>
#include <string.h>
#define NUM_EMPLOYEES 5
#define NAME_LENGTH 100

// Define a structure to represent an employee record
typedef struct {
    char name[NAME_LENGTH];
    int id;
    float salary;
} employee_t;

// Find and print the details of the employee with the highest salary
void print_highest_salary(const employee_t employees[], int count) {
    int top_idx = 0;  // Assume the first employee has the highest salary initially

    // Compare each remaining employee's salary against the current highest
    for (int i = 1; i < count; i++) {
        if (employees[i].salary > employees[top_idx].salary) {
            top_idx = i;
        }
    }

    // Print the details of the highest-paid employee
    printf("\nHighest Salary: %s, ID: %d, Salary: %.2f\n", employees[top_idx].name, employees[top_idx].id, employees[top_idx].salary);
}

int main(void) {
    employee_t employees[NUM_EMPLOYEES];  // Array to store all employee records

    // Read details for each employee
    for (int i = 0; i < NUM_EMPLOYEES; i++) {
	// Read employee name and strip the trailing newline character    
        printf("\nEnter Name for Employee %d: ", i + 1);
        fgets(employees[i].name, sizeof(employees[i].name), stdin);
        employees[i].name[strcspn(employees[i].name, "\n")] = '\0';

	// Read employee ID
        printf("Enter ID for Employee %d: ", i + 1);
        scanf("%d", &employees[i].id);

	// Read employee salary
        printf("Enter Salary for Employee %d: ", i + 1);
        scanf("%f", &employees[i].salary);

        // Consume leftover newline before the next fgets call
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF) {
        }
    }

    // Find and display the highest salary record
    print_highest_salary(employees, NUM_EMPLOYEES);
    return 0;
}
