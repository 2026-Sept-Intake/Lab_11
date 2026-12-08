#include <stdio.h>
#include <string.h>

typedef struct { char name[100]; int age; float gpa; } student_t;
student_t getStudent(void){
    student_t s; printf("Name: "); fgets(s.name, sizeof s.name, stdin);
    s.name[strcspn(s.name, "\n")] = '\0';
    printf("Age: "); scanf("%d", &s.age);
    printf("GPA: "); scanf("%f", &s.gpa);
    return s;
}

int main(void){
    student_t s = getStudent();
    printf("Student Name: %s, Age: %d, GPA: %g\n", s.name, s.age, s.gpa);

    return 0;
}
