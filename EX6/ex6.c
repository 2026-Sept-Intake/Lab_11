#include <stdio.h>

typedef struct
{
    char title[50];
    int ratings[5];
} movie_t;

void averageRating(movie_t m)
{
    int sum = 0;

    for (int i = 0; i < 5; i++)
    {
        sum += m.ratings[i];
    }

    float avg = sum / 5.0;

    printf("Average Rating for %s: %.1f\n", m.title, avg);
}

int main()
{
    movie_t m;

    printf("Enter movie title: ");
    scanf("%49s", m.title);

    printf("Enter 5 ratings: ");

    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &m.ratings[i]);
    }

    averageRating(m);

    return 0;
}
