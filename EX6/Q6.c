#include <stdio.h>

typedef struct
{
    char title[100];
    int ratings[5];
} movie_t;

void calculateAverage(movie_t movie)
{
    int sum = 0;
    float average;

    for (int i = 0; i < 5; i++)
    {
        sum += movie.ratings[i];
    }

    average = (float)sum / 5;

    printf("Average Rating for %s: %.1f\n",
           movie.title, average);
}

int main()
{
    movie_t movie;

    printf("Enter movie title: ");
    scanf(" %99[^\n]", movie.title);

    printf("Enter 5 ratings:\n");

    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &movie.ratings[i]);
    }

    calculateAverage(movie);

    return 0;
}