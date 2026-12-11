#include <stdio.h>
#include <string.h>

typedef struct {
    char name[50];
    int age;
    float gpa;
} student_t;

student_t createStudent() {
    student_t s;

    printf("Enter Name: ");
    fgets(s.name, sizeof(s.name), stdin);
    s.name[strcspn(s.name, "\n")] = '\0';

    printf("Enter Age: ");
    scanf("%d", &s.age);

    printf("Enter GPA: ");
    scanf("%f", &s.gpa);

    return s;
}

int main() {
    student_t student = createStudent();

    printf("Student Name: %s, Age: %d, GPA: %.1f\n", student.name, student.age, student.gpa);

    return 0;
}
