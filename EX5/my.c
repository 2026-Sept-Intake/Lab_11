#include <stdio.h>
#include <string.h>

typedef struct { char name[100]; int id; int score; } student2_t;
int main(void){
    
    char names[2][100] = {"Tom", "Jerry"};
    int ids[2] = {111, 112}, scores[2] = {95, 88};

    printf("Parallel arrays:\n");
    for(int i = 0; i < 2; i++) printf("%s (%d), Score: %d\n", names[i], ids[i], scores[i]);
    
    student2_t s[2] = {{"Tom", 111, 95}, {"Jerry", 112, 88}};

    printf("Array of structures:\n");
    for(int i = 0; i < 2; i++) printf("%s (%d), Score: %d\n", s[i].name, s[i].id, s[i].score);

    return 0;
}
