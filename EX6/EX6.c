#include <stdio.h>

#define RATINGS 5

typedef struct
{
    char title[100];
    int ratings[RATINGS];
} movie_t;

void printAverageRating(movie_t movie)
{
    int i;
    int total = 0;
    double average;

    for (i = 0; i < RATINGS; i++)
        total += movie.ratings[i];

    average = (double)total / RATINGS;

    printf("Average Rating for %s: %.1f\n", movie.title, average);
}

int main(void)
{
    movie_t movie;
    int i;

    printf("Enter movie title: ");
    scanf(" %99[^\n]", movie.title);

    for (i = 0; i < RATINGS; i++)
    {
        printf("Enter rating %d: ", i + 1);
        scanf("%d", &movie.ratings[i]);
    }

    printAverageRating(movie);

    return 0;
}
