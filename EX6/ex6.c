#include <stdio.h>
#include <string.h>

#define RATINGS 5

typedef struct {
    char title[100];
    int ratings[RATINGS];     /* Nested array */
} movie_t;

void printAverage(movie_t m) {
    int i, sum = 0;
    float average;

    for (i = 0; i < RATINGS; i++) {
        sum += m.ratings[i];
    }

    average = (float)sum / RATINGS;

    printf("Average Rating for %s: %.1f\n", m.title, average);
}

int main() {
    movie_t movie;
    int i;

    printf("Enter movie title: ");
    fgets(movie.title, sizeof(movie.title), stdin);
    movie.title[strcspn(movie.title, "\n")] = '\0';

    printf("Enter %d ratings: ", RATINGS);
    for (i = 0; i < RATINGS; i++) {
        scanf("%d", &movie.ratings[i]);
    }

    printAverage(movie);

    return 0;
}
