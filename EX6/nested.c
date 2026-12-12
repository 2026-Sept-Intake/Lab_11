#include <stdio.h>

typedef struct
{
	char title[30];
	int ratings[5];
} movie_t;
	
void average(movie_t movie)
{	
	float sum = 0.0;
	for(int i=0; i<5; i++)
	{
		sum += movie.ratings[i];
	}

	printf("Average Rating for %s: %.2f", movie.title, sum/5.0);
}

int main(void)
{
	movie_t film;

	printf("Title: ");
	scanf("%s", film.title);
	printf("Ratings: ");
	scanf("%d %d %d %d %d", &film.ratings[0], &film.ratings[1], &film.ratings[2], &film.ratings[3], &film.ratings[4]);

	average(film);
	return 0;
}
