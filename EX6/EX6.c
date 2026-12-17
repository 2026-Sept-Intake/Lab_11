#include <stdio.h>

typedef struct {
    char title[50];
    int ratings[5];
} movie_t;

void calculateAverage(movie_t movie)
{
    int sum = 0;

    for (int i = 0; i < 5; i++)
    {
        sum += movie.ratings[i];
    }

    float average = sum / 5.0;

    printf("Average Rating for %s: %.1f\n",
           movie.title, average);
}

int main()
{
    movie_t movie;

    printf("Enter movie title: ");
    scanf(" %[^\n]", movie.title);

    printf("Enter 5 ratings:\n");

    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &movie.ratings[i]);
    }

    calculateAverage(movie);

    return 0;
}
