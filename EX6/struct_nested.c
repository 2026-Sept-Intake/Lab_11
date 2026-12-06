#include<stdio.h>
#include<string.h>
typedef struct{
	char title[20];
	int rating[5];
}movie_t; // Structure holding a movie title and a nested array of 5 ratings

void avg(movie_t m1);
int main(void)
{
	movie_t movie1={0};
	printf("Enter the title of the movie\n");
	fgets(movie1.title,sizeof(movie1.title),stdin);
	movie1.title[strcspn(movie1.title,"\n")]='\0'; //change the newline char to null char
	for(int i=0;i<5;i++)
	{
		printf("Enter the rating %d\n",i+1);
		scanf("%d",&movie1.rating[i]);
	}
	avg(movie1);
	return 0;
}

//calc the avg and prints the 5 ratings
void avg(movie_t m1)
{
	int sum=0;
	for(int i=0;i<5;i++) //calc sum
	{
		sum=m1.rating[i]+sum;
	}
	printf("Average Rating for %.19s: %.1f\n",m1.title,(float)sum/5);
}
