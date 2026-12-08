#include <stdio.h>
#include <string.h>

#define NUM_RATINGS 5

typedef struct {
    char tittle[50];
    int ratings[NUM_RATINGS];
} movie_t;

void printAverageRating(movie_t m) {
     int sum = 0;
     for (int i = 0; i < NUM_RATINGS; i++) {
	    sum += m.ratings[i];
      }
      double avg = (double)sum / NUM_RATINGS;
      printf("Average Rating for %s: %.1f\n", m.tittle, avg);
}

int main(void) {
	movie_t movie;

	strcpy(movie.tittle, "Inception");
	int r[NUM_RATINGS] = {5, 4, 5, 4, 5};
	for (int i = 0; i < NUM_RATINGS; i++) {
		movie.ratings[i] = r[i];
	}

	printAverageRating(movie);
	return 0;
}

