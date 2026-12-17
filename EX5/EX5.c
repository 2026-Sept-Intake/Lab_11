#include <stdio.h>

#define MAX_STUDENTS 50
#define NAME_LEN 50

typedef struct {
    char name[NAME_LEN];
    int id;
    int score;
} Student;

int main(void) {
    int n;
    Student students[MAX_STUDENTS];

    printf("Number of students: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Student %d (Name ID Score): ", i + 1);
        scanf("%49s %d %d", students[i].name, &students[i].id, &students[i].score);
    }

    int top = 0;
    for (int i = 1; i < n; i++) {
        if (students[i].score > students[top].score) {
            top = i;
        }
    }

    printf("%s (%d), Score: %d\n",
           students[top].name, students[top].id, students[top].score);
    return 0;
}
