#include <stdio.h>

typedef struct {
    char title[100];
    int ratings[5];
} movie_t;

void calculateAverage(movie_t movie) {
    int total = 0;

    for (int i = 0; i < 5; i++) {
        total += movie.ratings[i];
    }

    float average = total / 5.0;

    printf("Average Rating for %s: %.1f\n",
           movie.title, average);
}

int main() {
    movie_t movie;

    printf("Enter movie title: ");
    scanf(" %99[^\n]", movie.title);

    for (int i = 0; i < 5; i++) {
        printf("Enter rating %d: ", i + 1);
        scanf("%d", &movie.ratings[i]);
    }

    calculateAverage(movie);

    return 0;
}
