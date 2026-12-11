#include <stdio.h>

typedef struct
{
    char name[50];
    int age;
    float gpa;
} student_t;

student_t getStudent()
{
    student_t student;

    printf("Enter name: ");
    scanf("%49s", student.name);

    printf("Enter age: ");
    scanf("%d", &student.age);

    printf("Enter GPA: ");
    scanf("%f", &student.gpa);

    return student;
}

int main()
{
    student_t student;

    student = getStudent();

    printf("Student Name: %s, Age: %d, GPA: %.1f\n",
           student.name, student.age, student.gpa);

    return 0;
}
