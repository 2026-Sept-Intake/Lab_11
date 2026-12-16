#include <stdio.h>

typedef struct {
    char name[100];
    int id;
    int score;
} student_t;

void usingParallelArrays() {
    int count = 2;
    char names[2][100];
    int ids[2];
    int scores[2];

    printf("--- Parallel Arrays ---\n");
    for (int i = 0; i < count; i++) {
        printf("Student %d - Name: ", i + 1);
        scanf(" %99[^\n]", names[i]);
        printf("ID: ");
        scanf("%d", &ids[i]);
        printf("Score: ");
        scanf("%d", &scores[i]);
    }

    int maxIndex = 0;
    for (int i = 1; i < count; i++) {
        if (scores[i] > scores[maxIndex]) {
            maxIndex = i;
        }
    }

    printf("%s (%d), Score: %d\n\n", names[maxIndex], ids[maxIndex], scores[maxIndex]);
}

void usingStructArray() {
    int count = 2;
    student_t students[2];

    printf("--- Array of Structures ---\n");
    for (int i = 0; i < count; i++) {
        printf("Student %d - Name: ", i + 1);
        scanf(" %99[^\n]", students[i].name);
        printf("ID: ");
        scanf("%d", &students[i].id);
        printf("Score: ");
        scanf("%d", &students[i].score);
    }

    int maxIndex = 0;
    for (int i = 1; i < count; i++) {
        if (students[i].score > students[maxIndex].score) {
            maxIndex = i;
        }
    }

    printf("%s (%d), Score: %d\n", students[maxIndex].name, students[maxIndex].id, students[maxIndex].score);
}

int main() {
    usingParallelArrays();
    usingStructArray();

    return 0;
}

