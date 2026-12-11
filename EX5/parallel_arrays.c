#include <stdio.h>

int main()
{
    char names[2][50] = {"Tom", "Jerry"};
    int ids[2] = {111, 112};
    int scores[2] = {95, 88};
    int i, highest = 0;

    for (i = 1; i < 2; i++)
    {
        if (scores[i] > scores[highest])
        {
            highest = i;
        }
    }

    printf("%s (%d), Score: %d\n",
           names[highest], ids[highest], scores[highest]);

    return 0;
}
