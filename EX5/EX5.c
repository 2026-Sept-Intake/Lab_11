#include <stdio.h>

int main()
{
    char names[2][50];
    int ids[2];
    int scores[2];

    for (int i = 0; i < 2; i++)
    {
        printf("Enter name: ");
        scanf("%s", names[i]);

        printf("Enter ID: ");
        scanf("%d", &ids[i]);

        printf("Enter score: ");
        scanf("%d", &scores[i]);
    }

    for (int i = 0; i < 2; i++)
    {
        if (scores[i] > 90)
        {
            printf("%s (%d), Score: %d\n",
                   names[i], ids[i], scores[i]);
        }
    }

    return 0;
}
