#include <stdio.h>

struct movie_t
{
    char title[50];
    int ratings[5];
};

void calculateAverage(struct movie_t movie)
{
    int i, sum = 0;
    float average;

    for(i = 0; i < 5; i++)
    {
        sum = sum + movie.ratings[i];
    }

    average = sum / 5.0;

    printf("Average Rating for %s: %.1f\n", movie.title, average);
}

int main(void)
{
    struct movie_t movie;
    int i;

    printf("Enter movie title: ");
    scanf("%s", movie.title);

    for(i = 0; i < 5; i++)
    {
        printf("Enter rating %d: ", i + 1);
        scanf("%d", &movie.ratings[i]);
    }

    calculateAverage(movie);

    return 0;
}
