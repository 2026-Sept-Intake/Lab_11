#include <stdio.h>

typedef struct {
    char name[50];
    int age;
    float gpa;
} student_t;

student_t readStudent(void)
{
    student_t s;

    printf("Name: ");
    scanf(" %49[^\n]", s.name);
    printf("Age: ");
    scanf("%d", &s.age);
    printf("GPA: ");
    scanf("%f", &s.gpa);

    return s;
}

int main(void)
{
    student_t s = readStudent();

    printf("Student Name: %s, Age: %d, GPA: %.1f\n", s.name, s.age, s.gpa);
    return 0;
}
