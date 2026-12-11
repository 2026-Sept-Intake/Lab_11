#include <stdio.h>

typedef struct {
    char name[50];
    int id;
    int score;
} student_t;

int main() {
    char names[2][50];
    int ids[2];
    int scores[2];

    student_t students[2];

    printf("Using Parallel Arrays\n");

    for (int i = 0; i < 2; i++) {
        printf("Enter student name: ");
        scanf(" %49[^\n]", names[i]);

        printf("Enter student ID: ");
        scanf("%d", &ids[i]);

        printf("Enter student score: ");
        scanf("%d", &scores[i]);
    }

    printf("\nParallel Arrays Results:\n");

    for (int i = 0; i < 2; i++) {
        printf("%s (%d), Score: %d\n", names[i], ids[i], scores[i]);
    }

    printf("\nUsing Array of Structures\n");

    for (int i = 0; i < 2; i++) {
        printf("Enter student name: ");
        scanf(" %49[^\n]", students[i].name);

        printf("Enter student ID: ");
        scanf("%d", &students[i].id);

        printf("Enter student score: ");
        scanf("%d", &students[i].score);
    }

    printf("\nArray of Structures Results:\n");

    for (int i = 0; i < 2; i++) {
        printf("%s (%d), Score: %d\n",
               students[i].name,
               students[i].id,
               students[i].score);
    }

    return 0;
}
