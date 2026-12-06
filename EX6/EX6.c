#include <stdio.h>
#include <string.h>

#define RATING_COUNT 5

typedef struct {
    char title[100];
    int ratings[RATING_COUNT];
} movie_t;

void printAverageRating(const movie_t *movie)
{
    int total = 0;

    for (int i = 0; i < RATING_COUNT; i++) {
        total += movie->ratings[i];
    }

    double average = (double)total / RATING_COUNT;
    printf("Average Rating for %s: %.1f\n", movie->title, average);
}

int main(void)
{
    movie_t movie;

    printf("Enter movie title: ");
    if (fgets(movie.title, sizeof(movie.title), stdin) == NULL) {
        return 1;
    }
    movie.title[strcspn(movie.title, "\n")] = '\0';

    printf("Enter %d ratings: ", RATING_COUNT);
    for (int i = 0; i < RATING_COUNT; i++) {
        if (scanf("%d", &movie.ratings[i]) != 1) {
            printf("Invalid rating input.\n");
            return 1;
        }
    }

    printAverageRating(&movie);
    return 0;
}
