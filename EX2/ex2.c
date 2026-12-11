#include <stdio.h>

typedef struct {
    int width;
    int height;
} rectangle_t;

void updateRectangle(rectangle_t *r) {
    printf("Enter width: ");
    scanf("%d", &r->width);

    printf("Enter height: ");
    scanf("%d", &r->height);
}

int main() {
    rectangle_t rect = {0, 0};   

    printf("Before update - Width: %d, Height: %d\n", rect.width, rect.height);

    updateRectangle(&rect);      

    printf("Updated Rectangle - Width: %d, Height: %d\n", rect.width, rect.height);

    return 0;
}
