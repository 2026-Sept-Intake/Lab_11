
#include <stdio.h>

struct Student {
    char name[20];
    int id;
    int score;
};

int main() {

    struct Student students[2];

    for (int i = 0; i < 2; i++) {
        printf("\nEnter Student %d Name: ", i + 1);
        scanf("%19s", students[i].name);

        printf("Enter Student %d ID: ", i + 1);
        scanf("%d", &students[i].id);

        printf("Enter Student %d Score: ", i + 1);
        scanf("%d", &students[i].score);
    }

    printf("\nStudent Details:\n");

    for (int i = 0; i < 2; i++) {
        printf("%s (%d), Score: %d\n",
               students[i].name,
               students[i].id,
               students[i].score);
    }

    return 0;
}
