#include <stdio.h>

typedef struct
{
	char name[30];
	int ID;
	int salary;
} employee_t;
	
void highestsalary(employee_t man[])
{
	int max = 0, maxp=0;
	for(int i=0; i<5; i++)
	{
		if(man[i].salary > max)
		{
			max = man[i].salary;
			maxp = i;
		}
	}

	printf("Highest Salary: %s, ID: %d, Salary: %d\n", man[maxp].name, man[maxp].ID, man[maxp].salary);
}

int main(void)
{
	employee_t person[5];

	for(int i=0; i<5; i++)
	{	
		printf("\nPerson %d\n", i+1);
		printf("Name: ");
		scanf("%s", person[i].name);
		printf("ID: ");
		scanf("%d", &person[i].ID);
		printf("Salary: ");
		scanf("%d", &person[i].salary);
	}

	highestsalary(person);
	return 0;
}
	



