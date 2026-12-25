#include <stdio.h>

typedef struct {
    char name[50];
    int ID;
    int score;
} student_t;

int main() {

    // Parallel Arrays

    char names[2][50];
    int IDs[2];
    int scores[2];

    printf("Using Parallel Arrays:\n");

    for (int i = 0; i < 2; i++) {
        printf("\nEnter Student %d Details:\n", i + 1);

        printf("Name: ");
        scanf("%49s", names[i]);

        printf("ID: ");
        scanf("%d", &IDs[i]);

        printf("Score: ");
        scanf("%d", &scores[i]);
    }

    for (int i = 0; i < 2; i++) {
        printf("\nStudent %d:\n", i + 1);
        printf("Name: %s\n", names[i]);
        printf("ID: %d\n", IDs[i]);
        printf("Score: %d\n", scores[i]);
    }

    // Array of Structures

    student_t students[2];

    printf("\nUsing Array of Structures:\n");

    for (int i = 0; i < 2; i++) {
        printf("\nEnter Student %d Details:\n", i + 1);

        printf("Name: ");
        scanf("%49s", students[i].name);

        printf("ID: ");
        scanf("%d", &students[i].ID);

        printf("Score: ");
        scanf("%d", &students[i].score);
    }

    for (int i = 0; i < 2; i++) {
        printf("\nStudent %d:\n", i + 1);
        printf("Name: %s\n", students[i].name);
        printf("ID: %d\n", students[i].ID);
        printf("Score: %d\n", students[i].score);
    }

    return 0;
}
