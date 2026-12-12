#include <stdio.h>

typedef struct {
    char title[100];
    int ratings[5];
} movie_t;

void averageRating(movie_t movie) {
    int sum = 0;
    float average;

    for (int i = 0; i < 5; i++) {
        sum = sum + movie.ratings[i];
    }

    average = sum / 5.0;

    printf("Average Rating for %s: %.1f\n",
           movie.title, average);
}

int main() {
    movie_t movie = {
        "Inception",
        {5, 4, 5, 4, 5}
    };

    averageRating(movie);

    return 0;
}
