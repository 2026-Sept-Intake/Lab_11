#include <stdio.h>

#define SIZE 2

int main(void) {
    char names[SIZE][50];
    int ids[SIZE];
    int scores[SIZE];
    int max = 0;   // index of the highest score 

    for (int i = 0; i < SIZE; i++) {
        printf("Student %d\n", i + 1);
        printf("Name: ");
        scanf(" %49[^\n]", names[i]);
        printf("ID: ");
        scanf("%d", &ids[i]);
        printf("Score: ");
        scanf("%d", &scores[i]);
    }

    for (int i = 1; i < SIZE; i++) {
        if (scores[i] > scores[max]) {
            max = i;
        }
    }

    printf("%s (%d), Score: %d\n", names[max], ids[max], scores[max]);

    return 0;
}
