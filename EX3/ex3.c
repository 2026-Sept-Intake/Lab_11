#include <stdio.h>

typedef struct
{
    char name[20];
    int age;
    float gpa;
} student_t;

student_t getStudent()
{
    student_t student;

    printf("Enter student name: ");
    scanf(" %[^\n]", student.name);

    printf("Enter age: ");
    scanf("%d", &student.age);

    printf("Enter GPA: ");
    scanf("%f", &student.gpa);

    return student;
}

int main(void)
{
    student_t student;

    student = getStudent();

    printf("Student Name: %s\n", student.name);
    printf("Age: %d\n", student.age);
    printf("GPA: %.2f\n", student.gpa);

    return 0;
}
