#include <stdio.h>
#define SIZE 2

int main(void)
{
    char names[SIZE][50];
    int ids[SIZE], scores[SIZE];
    int i, top = 0;

    for (i = 0; i < SIZE; i++) {
        printf("Student %d - Name, ID, Score: ", i + 1);
        scanf("%49s %d %d", names[i], &ids[i], &scores[i]);
        if (scores[i] > scores[top])
            top = i;
    }

    printf("%s (%d), Score: %d\n", names[top], ids[top], scores[top]);
    return 0;
}
