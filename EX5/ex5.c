#include <stdio.h>

int main()
{
    char names[2][50];
    int ids[2];
    int scores[2];

    for (int i = 0; i < 2; i++)
    {
        printf("Enter name, ID and score: ");
        scanf("%49s %d %d", names[i], &ids[i], &scores[i]);
    }

    for (int i = 0; i < 2; i++)
    {
        printf("%s (%d), Score: %d\n",
               names[i], ids[i], scores[i]);
    }

    return 0;
}
