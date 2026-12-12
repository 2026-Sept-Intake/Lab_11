#include <stdio.h>

typedef struct {
    char name[100];
    int age;
    float gpa;
} student_t;

student_t getStudent() {
    student_t s;

    printf("Enter Name: ");
    scanf(" %99[^\n]", s.name);

    printf("Enter Age: ");
    scanf("%d", &s.age);

    printf("Enter GPA: ");
    scanf("%f", &s.gpa);

    return s;
}

int main() {
    student_t student;

    student = getStudent();

    printf("Student Name: %s, Age: %d, GPA: %.1f\n",
           student.name, student.age, student.gpa);

    return 0;
}
