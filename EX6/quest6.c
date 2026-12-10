#include<stdio.h>
#include<string.h>

typedef struct
{
    char title[50];
    int ratings[5];
} movie_t;

void average_rating(movie_t movie)
{
    int i, sum = 0;
    float average;

    for(i = 0; i < 5; i++)
    {
        sum = sum + movie.ratings[i];
    }

    average = (float)sum / 5;

    printf("Average Rating for %s: %.1f\n",
           movie.title, average);
}

int main(void)
{
    movie_t movie;
    int i;

    printf("Enter movie title: ");
    fgets(movie.title, sizeof(movie.title), stdin);

    movie.title[strcspn(movie.title, "\n")] = '\0';

    for(i = 0; i < 5; i++)
    {
        printf("Enter rating %d: ", i + 1);
        scanf("%d", &movie.ratings[i]);
    }

    average_rating(movie);

    return 0;
}
