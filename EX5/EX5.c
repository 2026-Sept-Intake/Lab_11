#include <stdio.h>

#define COUNT 2

int main() {
    char names[COUNT][50];
    int ids[COUNT];
    int scores[COUNT];

    for (int i = 0; i < COUNT; i++) {
        printf("Student %d - Name: ", i + 1);
        scanf("%s", names[i]);
        printf("ID: ");
        scanf("%d", &ids[i]);
        printf("Score: ");
        scanf("%d", &scores[i]);
    }

    for (int i = 0; i < COUNT; i++) {
        printf("%s (%d), Score: %d\n", names[i], ids[i], scores[i]);
    }

    return 0;
}
