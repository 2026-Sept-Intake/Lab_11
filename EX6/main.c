#include <stdio.h>

typedef struct {
    char title[100];
    int ratings[5];
} movie_t;

void printAverage(movie_t m)
{
    int i, sum = 0;

    for (i = 0; i < 5; i++)
        sum += m.ratings[i];

    printf("Average Rating for %s: %.1f\n", m.title, sum / 5.0);
}

int main(void)
{
    movie_t m;
    int i;

    printf("Title: ");
    scanf(" %99[^\n]", m.title);
    printf("Enter 5 ratings: ");
    for (i = 0; i < 5; i++)
        scanf("%d", &m.ratings[i]);

    printAverage(m);
    return 0;
}
