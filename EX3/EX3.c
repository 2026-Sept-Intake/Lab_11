#include <stdio.h>
#include <string.h>

typedef struct {
      char name[50];
      int age;
      float gpa;
  } student_t;

  student_t read_student(void) {
      student_t s;

      printf("Name: ");
      fgets(s.name, sizeof(s.name), stdin);
      s.name[strcspn(s.name, "\n")] = '\0';

      printf("Age: ");
      scanf("%d", &s.age);

      printf("GPA: ");
      scanf("%f", &s.gpa);

      return s;
}

int main(void) {
	student_t student = read_student();

	printf("Student Name: %s, Age: %d, GPA: %.1f\n", student.name, student.age, student.gpa);
	return 0;
}
