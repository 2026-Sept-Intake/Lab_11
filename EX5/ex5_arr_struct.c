#include <stdio.h>
#include <string.h>

typedef struct {
    char name[100];
    int id;
    int score;
} student_t;

int main() {
    student_t students[2];

    for (int i = 0; i < 2; i++) {
        printf("Enter name for student %d: ", i + 1);
        fgets(students[i].name, 100, stdin);
        students[i].name[strcspn(students[i].name, "\n")] = 0;

        printf("Enter ID for student %d: ", i + 1);
        scanf("%d", &students[i].id);

        printf("Enter score for student %d: ", i + 1);
        scanf("%d", &students[i].score);
        getchar();
    }

    int maxIndex = 0;
    for (int i = 1; i < 2; i++) {
        if (students[i].score > students[maxIndex].score) {
            maxIndex = i;
        }
    }

    printf("%s (%d), Score: %d\n", students[maxIndex].name, students[maxIndex].id, students[maxIndex].score);

    return 0;
}

