#include <stdio.h>

typedef struct {
    char title[50];
    int ratings[5];
} movie_t;

void printAverage(movie_t m) {
    int i, sum = 0;

    for (i = 0; i < 5; i++) {
        sum += m.ratings[i];
    }

    printf("Average Rating for %s: %.1f\n", m.title, sum / 5.0);
}

int main(void) {
    movie_t movie = {"Inception", {5, 4, 5, 4, 5}};

    printAverage(movie);

    return 0;
}
