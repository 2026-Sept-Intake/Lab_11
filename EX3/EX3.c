#include <stdio.h>
#include <string.h>

typedef struct {
    char name[50];
    int age;
    float gpa;
} student_t;

student_t createStudent() {
    student_t s;

    printf("Name: ");
    fgets(s.name, sizeof(s.name), stdin);
    s.name[strcspn(s.name, "\n")] = 0;

    printf("Age: ");
    scanf("%d", &s.age);

    printf("GPA: ");
    scanf("%f", &s.gpa);

    return s;
}

int main() {
    student_t st = createStudent();
    printf("Student Name: %s, Age: %d, GPA: %.1f\n", st.name, st.age, st.gpa);

    return 0;
}
