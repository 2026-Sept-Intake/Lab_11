#include<stdio.h>
#include<string.h>
typedef struct{
	char name[20];
	int ID;
	int scr;
}student_t; // Define a structure to group all related details of a single student together

// Function prototypes
void arrstruct();
void arrparallel();

int main (void)
{
	printf("PARALLEL ARRAYS\n");
	arrparallel();
	printf("\n");
	printf("ARRAY OF STRUCTURES\n");
	arrstruct();
	return 0;
}

// Implementation 1: Stores student records using a single array of structure
void arrstruct()
{
	student_t students[2]={0}; //intialize 0 for an array of structures named students
	for(int i=0;i<2;i++)
	{
		printf("Enter the name of the student %d\n",i+1);
		fgets(students[i].name,sizeof(students[i].name),stdin);
		students[i].name[strcspn(students[i].name,"\n")]=0;
		printf("Enter the ID & the SCORE of the student %d\n",i+1);
		scanf("%d %d",&students[i].ID,&students[i].scr);
		while(getchar() != '\n'); //clear the leftover \n from the input buffer
	}
	for(int i=0;i<2;i++)
	{
		printf("%.19s (%d), Score: %d\n",students[i].name,students[i].ID,students[i].scr);
	}
}

// Implementation 2: Stores student records across three separate parallel arrays
void arrparallel()
{
	char stdnames[2][20]={0};
	int stdID[2];
	int stdscr[2];
	for(int i=0;i<2;i++)
	{
		printf("Enter the name of the student %d\n",i+1);
		fgets(stdnames[i],sizeof(stdnames[i]),stdin);
		stdnames[i][strcspn(stdnames[i],"\n")]=0;
		printf("Enter the ID & the SCORE of the student %d\n",i+1);
                scanf("%d %d",&stdID[i],&stdscr[i]);
		while(getchar() != '\n');
	}
	for(int i=0;i<2;i++)
	{
		printf("%.19s (%d), Score: %d\n",stdnames[i],stdID[i],stdscr[i]);
	}
}

//Note: an array of structures keep the student data bundle so it is easier to expand, has good readability, safer to sort compared to managing several independant parallel arrays
