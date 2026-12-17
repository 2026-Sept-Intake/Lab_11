#include<stdio.h>
#include<string.h>

typedef struct{
	char name[50];
	int age;
	float GPA;
}student_t;

student_t fill(void){
	student_t s;
	printf("Enter Name: ");
	fgets(s.name, sizeof(s.name),stdin);
	s.name[strcspn(s.name,"\n")]='\0';
	printf("Enter Age: ");
	scanf("%d",&s.age);
	printf("Enter GPA: ");
	scanf("%f",&s.GPA);
	return s;
}

int main(void)
{
    student_t std1 = fill();
    printf("Student Name: %s, Age: %d, GPA: %.1f\n", std1.name, std1.age, std1.GPA);
    return 0;
}
