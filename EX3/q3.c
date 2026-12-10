#include <stdio.h>
#include <string.h>

typedef struct
{
    char name[50];
    int age;
    float gpa;
} student_t;

student_t getStudent()
{
    student_t student;

    printf("Enter student name: ");
    fgets(student.name, sizeof(student.name), stdin);
    student.name[strcspn(student.name, "\n")] = '\0';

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

    printf("\nStudent Details:\n");
    printf("Student Name: %s\n", student.name);
    printf("Age: %d\n", student.age);
    printf("GPA: %.1f\n", student.gpa);

    return 0;
}
