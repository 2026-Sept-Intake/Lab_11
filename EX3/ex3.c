#include <stdio.h>
#include <string.h>

typedef struct {
    char name[50];
    int age;
    float gpa;
} student_t;

student_t readStudent(void) {
    student_t s;

    printf("Enter name: ");
    fgets(s.name, sizeof(s.name), stdin);
    s.name[strcspn(s.name, "\n")] = '\0';

    printf("Enter age: ");
    scanf("%d", &s.age);

    printf("Enter GPA: ");
    scanf("%f", &s.gpa);

    return s;
}

int main() {
    student_t student = readStudent();

    printf("Student Name: %s, Age: %d, GPA: %g\n",
           student.name, student.age, student.gpa);

    return 0;
}
