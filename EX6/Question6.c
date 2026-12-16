#include <stdio.h>

typedef struct {
    char title[100];
    int ratings[5];
} movie_t;

void printAverageRating(movie_t m) {
    int sum = 0;

    for (int i = 0; i < 5; i++) {
        sum += m.ratings[i];
    }

    float average = (float)sum / 5;

    printf("Average Rating for %s: %.1f\n", m.title, average);
}

int main() {
    movie_t movie;

    printf("Title: ");
    scanf(" %99[^\n]", movie.title);

    printf("Enter 5 ratings: ");
    for (int i = 0; i < 5; i++) {
        scanf("%d", &movie.ratings[i]);
    }

    printAverageRating(movie);

    return 0;
}

