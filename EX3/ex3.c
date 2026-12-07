#include <stdio.h>
#include <string.h>

typedef struct {
    char name[100];
    int age;
    float gpa;
} student_t;

student_t getStudent() {
    student_t s;

    printf("Enter name: ");
    fgets(s.name, 100, stdin);
    s.name[strcspn(s.name, "\n")] = 0;

    printf("Enter age: ");
    scanf("%d", &s.age);

    printf("Enter GPA: ");
    scanf("%f", &s.gpa);

    return s;
}

int main() {
    student_t st = getStudent();

    printf("Student Name: %s, Age: %d, GPA: %.1f\n", st.name, st.age, st.gpa);

    return 0;
}

