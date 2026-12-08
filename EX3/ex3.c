#include <stdio.h>

typedef struct
{
    char name[50];
    int age;
    float gpa;
} student_t;

student_t getStudent()
{
    student_t s;

    printf("Enter name: ");
    scanf("%49s", s.name);

    printf("Enter age: ");
    scanf("%d", &s.age);

    printf("Enter GPA: ");
    scanf("%f", &s.gpa);

    return s;
}

int main()
{
    student_t student = getStudent();

    printf("Student Name: %s, Age: %d, GPA: %.1f",
           student.name, student.age, student.gpa);

    return 0;
}
