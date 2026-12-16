#include <stdio.h>

typedef struct {
    char title[100];
    int ratings[5];
} movie_t;

void averageRating(movie_t movie)
{
    int i, sum = 0;
    float average;

    for (i = 0; i < 5; i++)
    {
        sum = sum + movie.ratings[i];
    }

    average = sum / 5.0;

    printf("Average Rating for %s: %.1f\n", movie.title, average);
}

int main()
{
    movie_t movie;
    int i;

    printf("Enter movie title: ");
    scanf(" %99[^\n]", movie.title);

    printf("Enter 5 ratings: ");

    for (i = 0; i < 5; i++)
    {
        scanf("%d", &movie.ratings[i]);
    }

    averageRating(movie);

    return 0;
}
