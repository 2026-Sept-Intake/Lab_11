#include <stdio.h>

typedef struct {
     char name[50];
     int id;
     float salary;
} employee_t;

void highestSalary(employee_t emp[], int size) {
     int max = 0;

     for (int i = 1; i < size; i++) {
	    if (emp[i].salary > emp[max].salary) {
		    max = i;
            }
     }

     printf("\nHighest Salary: %s\n", emp[max].name);
     printf("ID: %d\n", emp[max].id);
     printf("Salary: %.0f\n", emp[max].salary);
}

int main(void) {
     employee_t emp[5];

     for (int i = 0; i < 5; i++) {
	     printf("Enter employee %d name: ", i + 1);
	     scanf("%s", emp[i].name);

	     printf("Enter employee ID: ");
	     scanf("%d", &emp[i].id);

	     printf("Enter salary: ");
	     scanf("%f", &emp[i].salary);
      }

      highestSalary(emp, 5);

      return 0;
}

