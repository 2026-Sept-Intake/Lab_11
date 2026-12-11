#include <stdio.h>
#include <string.h>

#define MAX 50
#define LEN 50

typedef struct {
    char name[LEN];
    int id;
    int score;
} student_t;

void topParallel(char names[][LEN], int ids[], int scores[], int n) {
    int i, maxIndex = 0;
    for (i = 1; i < n; i++) {
        if (scores[i] > scores[maxIndex]) {
            maxIndex = i;
        }
    }
    printf("%s (%d), Score: %d\n", names[maxIndex], ids[maxIndex], scores[maxIndex]);
}

void topStruct(student_t students[], int n) {
    int i, maxIndex = 0;
    for (i = 1; i < n; i++) {
        if (students[i].score > students[maxIndex].score) {
            maxIndex = i;
        }
    }
    printf("%s (%d), Score: %d\n", students[maxIndex].name,
           students[maxIndex].id, students[maxIndex].score);
}

int main() {
    /* Parallel arrays */
    char names[MAX][LEN];
    int ids[MAX];
    int scores[MAX];

    /* Array of structures */
    student_t students[MAX];

    int n, i;

    printf("How many students? ");
    scanf("%d", &n);

    if (n < 1 || n > MAX) {
        printf("Invalid number.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Student %d - Name: ", i + 1);
        scanf("%49s", names[i]);
        printf("Student %d - ID: ", i + 1);
        scanf("%d", &ids[i]);
        printf("Student %d - Score: ", i + 1);
        scanf("%d", &scores[i]);

        strcpy(students[i].name, names[i]);
        students[i].id = ids[i];
        students[i].score = scores[i];
    }

    printf("\nUsing Parallel Arrays:\n");
    topParallel(names, ids, scores, n);

    printf("\nUsing Array of Structures:\n");
    topStruct(students, n);

    return 0;
}
