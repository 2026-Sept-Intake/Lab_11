#include <stdio.h>
#include <string.h>

// Define a structure to store an employee's details
typedef struct
{
    char name[50];
    int id;
    int salary;
} employee_t;

// Function prototype to find and print the employee with the highest salary
void calHighestsal(employee_t em[], int size);

int main(void)
{
    int i;

    // Declare and zero-initialize an array of employee_t structures
    employee_t employee[100] = {0};

    // Loop to collect details for 5 employees
    for (i = 0; i < 5; i++)
    {
        // Read employee name (leading space skips any leftover newline from previous input)
        printf("Enter the Name of the Employee %d : \n", i + 1);
        scanf(" %49[^\n]", employee[i].name);

        // Read employee ID
        printf("Enter the ID of the Employee %d : \n", i + 1);
        scanf("%d", &employee[i].id);

        // Read employee salary
        printf("Enter the Salary of the Employee %d : \n", i + 1);
        scanf("%d", &employee[i].salary);
    }

    // Pass the array and the number of entered employees to the function
    calHighestsal(employee, 5);

    return 0;
}

// Finds the employee with the highest salary and prints their details
void calHighestsal(employee_t em[], int size)
{
    int i;

    // Assume the first employee (index 0) has the highest salary initially
    int max = 0;

    // Start at index 1 to skip comparing the first employee against themselves
    for (i = 1; i < size; i++)
    {
        // Update max if the current employee's salary is higher
        if (em[i].salary > em[max].salary)
        {
            max = i;
        }
    }

    // Print the details of the highest paid employee
    printf("Highest Salary: %s, ID: %d, Salary: %d\n", em[max].name, em[max].id, em[max].salary);
}
