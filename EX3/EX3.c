#include <stdio.h>

typedef struct
{
    char name[50];
    int age;
    double gpa;
} student_t;

student_t readStudent(void)
{
    student_t student;

    printf("Enter name: ");
    scanf(" %49[^\n]", student.name);

    printf("Enter age: ");
    scanf("%d", &student.age);

    printf("Enter GPA: ");
    scanf("%lf", &student.gpa);

    return student;
}

int main(void)
{
    student_t student;

    student = readStudent();

    printf("Student Name: %s, Age: %d, GPA: %g\n", student.name, student.age, student.gpa);

    return 0;
}
