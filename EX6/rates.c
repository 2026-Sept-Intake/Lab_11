#include <stdio.h>

#define NUM_RATINGS 5

typedef struct {
    char title[100];
    int ratings[NUM_RATINGS];
} movie_t;

void print_average_rating(const movie_t *movie);

int main(void) {
    movie_t movie = {"Inception", {5, 4, 5, 4, 5}};

    print_average_rating(&movie);
    return 0;
}

void print_average_rating(const movie_t *movie) {
    int sum = 0;

    for (int i = 0; i < NUM_RATINGS; i++) {
        sum += movie->ratings[i];
    }

    double average = (double)sum / NUM_RATINGS;
    printf("Average Rating for %s: %.1f\n", movie->title, average);
}
