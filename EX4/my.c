#include <stdio.h>
#include <string.h>

typedef struct { char name[100]; int id; double salary; } employee_t;
void printHighest(employee_t e[], int n){
    int best = 0;
    for(int i = 1; i < n; i++) if(e[i].salary > e[best].salary) best = i;
    printf("Highest Salary: %s, ID: %d, Salary: %g\n", e[best].name, e[best].id, e[best].salary);
}

int main(void){
    employee_t e[5];
    for(int i = 0; i < 5; i++){
        printf("Employee %d Name: ", i+1); fgets(e[i].name, sizeof e[i].name, stdin);
        e[i].name[strcspn(e[i].name, "\n")] = '\0';
        printf("Employee %d ID: ", i+1); scanf("%d", &e[i].id);
        printf("Employee %d Salary: ", i+1); scanf("%lf", &e[i].salary); getchar();
    }
    printHighest(e, 5);
   
    return 0;
}
