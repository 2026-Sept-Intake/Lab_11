#include<stdio.h>
#include<string.h>
typedef struct{
	char name[20];
	int age;
	double GPA;
}student_t;
student_t insert(void); //function prototype
int main(void)
{
	student_t stud1;
	stud1=insert(); // function asks for input and returns filled struct
	printf("Student Name: %.19s, Age: %d, GPA: %.1f\n",stud1.name,stud1.age,stud1.GPA);
	return 0;
}
student_t insert(void)
{
	student_t temp;
        printf("Enter the Name of the student\n");
        fgets(temp.name,sizeof(temp.name),stdin);
        temp.name[strcspn(temp.name,"\n")]=0; //turning \n character into a null character
        printf("Enter the age & gpa respectively\n");
        scanf("%d %lf",&temp.age,&temp.GPA);
	return temp;
}

