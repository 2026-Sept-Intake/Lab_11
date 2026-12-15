#include <stdio.h>

typedef struct{
	char name[30];
	int age;
	float gpa;
}student_t;


student_t ask_info(student_t *s1);

int main (void)
{
	student_t s1;
	ask_info(&s1);
	printf("Name:%s age:%d\n GPA:%.2f\n",s1.name,s1.age,s1.gpa);
	return 0;
}

student_t ask_info(student_t *s1)
{
	printf("Enter the name: ");
	fgets(s1->name,sizeof(s1->name),stdin);
	printf("Enter the age: ");
	scanf("%d",&s1->age);
	printf("Enter the GPA: ");
	scanf("%f",&s1->gpa);

	return *s1;
}
