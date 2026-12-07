#include <stdio.h>
#include <string.h>

typedef struct {
    char title[100];
    int ratings[5];
} movie_t;

void avgRating(movie_t m) {
    int sum = 0;

    for (int i = 0; i < 5; i++) {
        sum += m.ratings[i];
    }

    float avg = sum / 5.0;

    printf("Average Rating for %s: %.1f\n", m.title, avg);
}

int main() {
    movie_t m;

    printf("Enter the movie title: ");
    fgets(m.title, 100, stdin);
    m.title[strcspn(m.title, "\n")] = 0;

    for (int i = 0; i < 5; i++) {
        printf("Enter the rating %d: ", i + 1);
        scanf("%d", &m.ratings[i]);
    }

    avgRating(m);

    return 0;
}

