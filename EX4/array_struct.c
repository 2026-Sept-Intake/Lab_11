#include<stdio.h>
#include<string.h>
typedef struct{
	char name[20];
	int ID;
	int salary;
}employee_t; //define a structure
void high(employee_t t[]); //function prototype
int main(void) 
{
	employee_t team[5]={0}; //an array of employee_t data type to hold data of 5 employees
	for(int i=0;i<5;i++) //5 iterations to read into the array
	{
		printf("Enter the Name of the employee\n");
		fgets(team[i].name,sizeof(team[i].name),stdin);
		team[i].name[strcspn(team[i].name,"\n")]=0;
		printf("Enter the ID & then the Salary\n");
		scanf("%d %d",&team[i].ID,&team[i].salary);
		while (getchar() != '\n'); //clearing leftover character '\n' from the input buffer
	}
	high(team); //calling the function
	return 0;
}
void high(employee_t t[]) //function to print the highest earning employee details
{
	int max=0;
	for(int i=1;i<5;i++)
	{
		if(t[i].salary>t[max].salary)
			max=i;
	}
	printf("Highest Salary: %.19s, ID: %d, Salary: %d\n",t[max].name,t[max].ID,t[max].salary);
}
