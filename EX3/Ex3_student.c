#include <stdio.h>
#include <string.h>

// Defining a structure to represent a student's details
typedef struct{

	char name[50];
	int age;
	float gpa;

} student_t;

// Function prototype: takes no arguments and returns a filled student_t struct
student_t studata(void);

int main(void)
{
	// Calls studata() and store the returned struct in 'student'
	student_t student = studata();

	// Print the student's details 
	printf("Student Name: %s, Age: %d, GPA: %.1f\n",student.name,student.age,student.gpa);
	return 0;
}

// Prompts the user for student details and returns the populated student_t struct
student_t studata(void)
{
	// Declare and zero-initialize a local student_t variable
	student_t s = {0};

	// Read the student's name
	printf("Enter the name of the student: \n");
	scanf("%49[^\n]",s.name);

	// Read the student's age into the address of s.age
	printf("Enter the age of the student: \n");
	scanf("%d",&s.age);

	// Read the student's GPA into the address of s.gpa
	printf("Enter the GPA of the student: \n");
	scanf("%f",&s.gpa);

	// Return the filled structure back to main()
	return s;
}	


