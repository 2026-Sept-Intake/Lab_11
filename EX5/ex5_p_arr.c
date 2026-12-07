#include <stdio.h>
#include <string.h>

int main() {
    char names[2][100];
    int ids[2];
    int scores[2];

    for (int i = 0; i < 2; i++) {
        printf("Enter the name of the student %d: ", i + 1);
        fgets(names[i], 100, stdin);
        names[i][strcspn(names[i], "\n")] = 0;

        printf("Enter the ID of the student %d: ", i + 1);
        scanf("%d", &ids[i]);

        printf("Enter the score of the student %d: ", i + 1);
        scanf("%d", &scores[i]);
        getchar();
    }

    int maxIndex = 0;
    for (int i = 1; i < 2; i++) {
        if (scores[i] > scores[maxIndex]) {
            maxIndex = i;
        }
    }

    printf("%s (%d), Score: %d\n", names[maxIndex], ids[maxIndex], scores[maxIndex]);

    return 0;
}

