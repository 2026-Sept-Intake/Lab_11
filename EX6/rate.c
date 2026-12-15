#include <stdio.h>
#include <string.h>

typedef struct{

	char title[20];
	int rate[5];
}movie_d;


int main (void)
{
	movie_d movie;
	int sum = 0;
	float avg;

	printf("Enter the Movie Title:");
	fgets(movie.title,sizeof(movie.title),stdin);
	movie.title[strcspn(movie.title, "\n")] = '\0';

	for (int i = 0; i < 5;i++)
	{
		printf("Enter the rating as student %d\n",i + 1);
		scanf("%d",&movie.rate[i]);
	}

	for(int i = 0; i < 5;i++)
	{
		sum = sum + movie.rate[i];
	}

	avg = sum / 5.0;
	printf("Movie %s's avarage rating is %.1f.\n",movie.title,avg);
	
	return 0;
}
