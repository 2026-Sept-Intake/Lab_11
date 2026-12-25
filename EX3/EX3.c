#include <stdio.h>

typedef struct {
    char name[50];
    int age;
    float GPA;
} student_t;

student_t getStudent() {
    student_t s;

    printf("Enter student name: ");
    scanf("%49s", s.name);

    printf("Enter age: ");
    scanf("%d", &s.age);

    printf("Enter GPA: ");
    scanf("%f", &s.GPA);

    return s;
}

int main() {
    student_t student;

    student = getStudent();

    printf("\nStudent Details:\n");
    printf("Student Name: %s\n", student.name);
    printf("Age: %d\n", student.age);
    printf("GPA: %.1f\n", student.GPA);

    return 0;
}
