#include <stdio.h>  // printf, scanf, fgets
#include <string.h>  // strcspn

// Structure to store a student's details
typedef struct {
	char name[50];  // student name
	int age;  // student age
	float GPA;  // student GPA
} student_t;

// Function prototype
student_t create_structure(void);

int main(void) {
	student_t student = create_structure();  // gets the filled structure
        
	// Prints the student's details
        printf("Student name: %s, Student age: %d, Student GPA: %.2f\n", student.name, student.age, student.GPA);
	return 0;
}

// Reads the student's details and returns the structure
student_t create_structure(void) {
	student_t student;  // structure variable
	
	// Read the name of the student
	printf("Enter the name of the student: ");
	fgets(student.name, sizeof(student.name), stdin);
	student.name[strcspn(student.name, "\n")]='\0';  // remove newline
	
        // Read the age of the student
	printf("Enter the age of the student: ");
	scanf("%d", &student.age);

        // Read the student's GPA
	printf("Enter the student's GPA: ");
	scanf("%f", &student.GPA);

	return student;  // return the structure
}
