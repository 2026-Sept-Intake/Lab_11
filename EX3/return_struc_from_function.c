#include <stdio.h>

typedef struct {
    char name[100];
    int age;
    float gpa;
} student_t;

// function returns
student_t getStudent(void) {
    student_t student;

    printf("Enter name: ");
    scanf(" %99[^\n]", student.name);
    printf("Enter age: ");
    scanf("%d", &student.age);
    printf("Enter GPA: ");
    scanf("%f", &student.gpa);

    return student;
}

int main(void) {
    student_t student = getStudent();

    printf("Student Name: %s, Age: %d, GPA: %.1f\n",
           student.name, student.age, student.gpa);

    return 0;
}
