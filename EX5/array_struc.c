#include <stdio.h>

#define SIZE 2

typedef struct {
    char name[50];
    int id;
    int score;
} student_t;

int main(void) {
    student_t students[SIZE];
    int max = 0;   // index of the highest score

    for (int i = 0; i < SIZE; i++) {
        printf("Student %d\n", i + 1);
        printf("Name: ");
        scanf(" %49[^\n]", students[i].name);
        printf("ID: ");
        scanf("%d", &students[i].id);
        printf("Score: ");
        scanf("%d", &students[i].score);
    }

    for (int i = 1; i < SIZE; i++) {
        if (students[i].score > students[max].score) {
            max = i;
        }
    }

    printf("%s (%d), Score: %d\n",
           students[max].name, students[max].id, students[max].score);

    return 0;
}
