#include <stdio.h>
#define SIZE 2

typedef struct {
    char name[50];
    int id;
    int score;
} student_t;

int main(void)
{
    student_t s[SIZE];
    int i, top = 0;

    for (i = 0; i < SIZE; i++) {
        printf("Student %d - Name, ID, Score: ", i + 1);
        scanf("%49s %d %d", s[i].name, &s[i].id, &s[i].score);
        if (s[i].score > s[top].score)
            top = i;
    }

    printf("%s (%d), Score: %d\n", s[top].name, s[top].id, s[top].score);
    return 0;
}
