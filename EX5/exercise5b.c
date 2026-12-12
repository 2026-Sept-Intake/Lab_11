#include <stdio.h>

typedef struct {
    char name[50];
    int id;
    int score;
} student_t;

int main() {
    student_t students[2] = {
        {"Tom", 111, 95},
        {"Jerry", 112, 88}
    };

    for (int i = 0; i < 2; i++) {
        printf("%s (%d), Score: %d\n",
               students[i].name,
               students[i].id,
               students[i].score);
    }

    return 0;
}

