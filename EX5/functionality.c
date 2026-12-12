#include <stdio.h>

typedef struct
{
	char name[20];
	int id;
	int score;
} student;

int main(void)
{
	// parallel array
	char stunames[][20] = {"John","Jake","Amanda","Amal","Moore"};
	int stuids[] = {111,112,113,114,115};
	int stuscores[] = {95,88,75,90,92};

	// array of structures
	student students[5];

	for(int i=0; i<5; i++)
	{
		printf("\nStudent %d\n", i+1);
		printf("Name: ");
		scanf("%s", students[i].name);
		printf("ID: ");
		scanf("%d", &students[i].id);
		printf("Score: ");
		scanf("%d", &students[i].score);
	}

	for(int i=0; i<5; i++)
		printf("\n%s (%d), Score: %d\n", students[i].name, students[i].id, students[i].score);

	return 0;
}
