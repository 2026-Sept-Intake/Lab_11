#include <stdio.h>

typedef struct {
    int width;
    int height;
} rectangle_t;

void updateRectangle(rectangle_t *r) {
    printf("Enter Width: ");
    scanf("%d", &r->width);

    printf("Enter Height: ");
    scanf("%d", &r->height);
}

int main() {
    rectangle_t rect;

    updateRectangle(&rect);

    printf("Updated Rectangle - Width: %d, Height: %d\n",
           rect.width, rect.height);

    return 0;
}
