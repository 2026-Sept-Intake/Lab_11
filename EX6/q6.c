
#include <stdio.h>

typedef struct {
    char title[50];
    int ratings[5];
} movie_t;

void calculateAverage(movie_t movie) {

    int total = 0;
    float average;

    for (int i = 0; i < 5; i++) {
        total += movie.ratings[i];
    }

    average = total / 5.0;

    printf("Average Rating for %s: %.1f\n",
           movie.title, average);
}

int main() {

    movie_t movie;

    printf("Enter Movie Title: ");
    scanf("%49s", movie.title);

    printf("Enter 5 Ratings:\n");

    for (int i = 0; i < 5; i++) {
        scanf("%d", &movie.ratings[i]);
    }

    calculateAverage(movie);

    return 0;
}
