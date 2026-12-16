#include <stdio.h>

typedef struct
{
    char name[100];
    int age;
    float GPA;
} student_t;

student_t getStudent()
{
    student_t student;

    printf("Enter student name: ");
    scanf(" %99[^\n]", student.name);

    printf("Enter age: ");
    scanf("%d", &student.age);

    printf("Enter GPA: ");
    scanf("%f", &student.GPA);

    return student;
}

int main()
{
    student_t student;

    student = getStudent();

    printf("\nStudent Details");
    printf("\nStudent Name: %s", student.name);
    printf("\nAge: %d", student.age);
    printf("\nGPA: %.2f\n", student.GPA);

    return 0;
}
