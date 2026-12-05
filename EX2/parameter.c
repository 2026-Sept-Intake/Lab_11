#include <stdio.h>

typedef struct {
    int width;
    int height;
} rectangle_t;

// Structure passed by reference 
void updateRectangle(rectangle_t *rect) {
    printf("Enter width: ");
    scanf("%d", &rect->width);
    printf("Enter height: ");
    scanf("%d", &rect->height);
}

int main(void) {
    rectangle_t rect;
    rectangle_t *ptr = &rect;   // pointer to the structure 

    updateRectangle(ptr);

    printf("Updated Rectangle - Width: %d, Height: %d\n",
           ptr->width, ptr->height);

    return 0;
}
