#include <stdio.h>
#include <string.h>
#define SIZE 100

// Define a structure to store student details
typedef struct {
    char name[SIZE];
    int age;
    float gpa;
} student_t;

// Prompt for student fields and return a populated structure by value
student_t student_profile(void) {
    student_t s;  // Declare a local structure to hold the entered details

    // Read student name and strip the trailing newline character
    printf("Enter Name: ");
    fgets(s.name, sizeof(s.name), stdin);
    s.name[strcspn(s.name, "\n")] = '\0';

    // Read student age
    printf("Enter Age: ");
    scanf("%d", &s.age);

    // Read student GPA
    printf("Enter GPA: ");
    scanf("%f", &s.gpa);

    return s;  // Return the populated structure by value
}

int main(void) {
    // Receive the returned structure into a local student_t variable
    student_t s = student_profile();

    // Display the stored student details
    printf("\nStudent Name: %s \nAge: %d, \nGPA: %.2f\n", s.name, s.age, s.gpa);
    return 0;
}
