#include <stdio.h>

int main() {
    char names[2][50] = {"Tom", "Jerry"};
    int ids[2] = {111, 112};
    int scores[2] = {95, 88};

    for (int i = 0; i < 2; i++) {
        printf("%s (%d), Score: %d\n",
               names[i], ids[i], scores[i]);
    }

    return 0;
}
