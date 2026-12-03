#include <stdio.h>

typedef struct
{
    char title[100];
    int ratings[5];
} movie_t;

float calculateAverage(movie_t movie)
{
    int total = 0;

    for (int i = 0; i < 5; i++)
    {
        total += movie.ratings[i];
    }

    return (float)total / 5;
}

int main()
{
    movie_t movie;

    printf("Enter movie title: ");
    scanf(" %99[^\n]", movie.title);

    for (int i = 0; i < 5; i++)
    {
        printf("Enter rating %d: ", i + 1);
        scanf("%d", &movie.ratings[i]);
    }

    printf("\nMovie Title: %s", movie.title);

    printf("\nAverage Rating: %.2f\n",
           calculateAverage(movie));

    return 0;
}
