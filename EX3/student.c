#include <stdio.h>

typedef struct
{
	char name[30];
	int age;
	float GPA;
} student_t;

student_t fill(student_t stu)
{
	printf("Name: ");
	scanf("%s", stu.name);
	printf("Age: ");
	scanf("%d", &stu.age);
	printf("GPA: ");
	scanf("%f", &stu.GPA);

	return stu;
}
int main(void)
{
	student_t pupil;

	pupil = fill(pupil);
	
	printf("Student Name: %s, Age: %d, GPA: %.2f\n", pupil.name, pupil.age, pupil.GPA);
	return 0;
}

