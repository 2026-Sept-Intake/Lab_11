#include <stdio.h>

#define MAX_STUDENTS 50
#define NAME_LEN 50

int main(void) {
    int n;
    char names[MAX_STUDENTS][NAME_LEN];
    int ids[MAX_STUDENTS];
    int scores[MAX_STUDENTS];

    printf("Number of students: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Student %d (Name ID Score): ", i + 1);
        scanf("%49s %d %d", names[i], &ids[i], &scores[i]);
    }

    int top = 0;
    for (int i = 1; i < n; i++) {
        if (scores[i] > scores[top]) {
            top = i;
        }
    }

    printf("%s (%d), Score: %d\n", names[top], ids[top], scores[top]);
    return 0;
}
