
#include <stdio.h>

int main(void) 
{
    char names[2][100];
    int ids[2];
    int scores[2];

    for (int i = 0; i < 2; i++) {
        printf("\nEnter Student %d details\n", i + 1);

        printf("Name: ");
        scanf(" %99[^\n]", names[i]);

        printf("ID: ");
        scanf("%d", &ids[i]);

        printf("Score: ");
        scanf("%d", &scores[i]);
    }

    for (int i = 0; i < 2; i++) {
        printf("%s (%d), Score: %d\n",
               names[i], ids[i], scores[i]);
    }

    return 0;
}

