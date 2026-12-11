#include <stdio.h>

int main() {
    int n = 2;
    char names[2][50];
    int ids[2];
    int scores[2];

    for (int i = 0; i < n; i++) {
        printf("Student %d - Name: ", i + 1);
        scanf("%49s", names[i]);
        printf("Student %d - ID: ", i + 1);
        scanf("%d", &ids[i]);
        printf("Student %d - Score: ", i + 1);
        scanf("%d", &scores[i]);
    }

    printf("\n--- Student Records (Parallel Arrays) ---\n");
    for (int i = 0; i < n; i++) {
        printf("%s (%d), Score: %d\n", names[i], ids[i], scores[i]);
    }

    return 0;
}
