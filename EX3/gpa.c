#include<stdio.h>
#include<string.h>

typedef struct{
	char name[50];
	int age;
	float GPA;
}student_t;

student_t fill(void){
	student_t s;
	printf("Enter the name :");
	fgets(s.name, sizeof(s.name),stdin);
	s.name[strcspn(s.name,"\n")]='\0';
	printf("Enter the age :");
	scanf("%d",&s.age);
	printf("Enter the GPA :");
	scanf("%f",&s.GPA);
	return s;
}

int main(void)
{
    student_t std1 =fill();
    printf("Student name : %s , Age : %d, GPA : %1.f\n",std1.name,std1.age,std1.GPA);
    return 0;
}

