#include <stdio.h>
#include <string.h>
#define TITLE_LENGTH 100
#define NUM_RATINGS 5

// Define a structure containing a movie title and a nested array of ratings
typedef struct {
    char title[TITLE_LENGTH];
    int ratings[NUM_RATINGS];
} movie_t;

// Calculate and print the average rating for a movie
void print_average_rating(const movie_t *movie) {
    int sum = 0;  // Accumulator for the total of all ratings

    // Sum all rating elements inside the nested ratings array
    for (int i = 0; i < NUM_RATINGS; i++) {
        sum += movie->ratings[i];
    }

    // Cast sum to float before dividing to preserve decimal precision
    float average = (float)sum / NUM_RATINGS;

    // Display the movie title and its computed average rating
    printf("\nAverage Rating for %s: %.2f\n", movie->title, average);
}

int main(void) {
    movie_t movie;  // Structure instance holding title and ratings

    // Read the movie title safely and remove the trailing newline
    printf("Enter Title: ");
    fgets(movie.title, sizeof(movie.title), stdin);
    movie.title[strcspn(movie.title, "\n")] = '\0';

    // Read each rating into the nested ratings array
    for (int i = 0; i < NUM_RATINGS; i++) {
        printf("Enter Rating %d: ", i + 1);
        scanf("%d", &movie.ratings[i]);
    }

    // Compute and print the average rating
    print_average_rating(&movie);
    return 0;
}
