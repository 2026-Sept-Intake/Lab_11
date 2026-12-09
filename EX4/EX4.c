#include <stdio.h>


#define SIZE 5  // number of employes

// Structure to an employee's details
typedef struct {
	char name[100];  // employee name
	int id;          // employee ID
	int salary;      // employee salary
} employee_t;

// Function prototype
void highest_salary(employee_t employees[], int size);

int main(void) {
	employee_t employees[SIZE];  // array of structures

        // Reading the details of each employee
	for (int i = 0; i < SIZE; i++) {
		printf("Enter employee %d name\n", i + 1);
		scanf("%s", employees[i].name);
                printf("Enter employee %d id\n", i + 1);
		scanf("%d", &employees[i].id);
		printf("Enter employee %d salary\n", i + 1);
		scanf("%d", &employees[i].salary);
	}
	highest_salary(employees, SIZE);  // function to find the highest 
	
	return 0;
}

// Finds the employee with the highest salary and prints
void highest_salary(employee_t employees[], int size) {
	int max_index = 0;  // assuming the first employee gets the highest salary
	
	// Comparing it with the rest of the employees
	for (int i = 1; i < size; i++) {
		if (employees[i].salary > employees[max_index].salary) {
			max_index = i;  // new highest found
		}
	}

	// Print the highest paid employee's details
	printf("Highest Salary: %s, ID: %d, Salary: %d\n", employees[max_index].name, employees[max_index].id, employees[max_index].salary);
}
