#include <stdio.h>

typedef struct {
    float width;
    float height;
} rectangle_t;

void updateRectangle(rectangle_t *r) {
    printf("Enter width: ");
    scanf("%f", &r->width);

    printf("Enter height: ");
    scanf("%f", &r->height);
}

int main() {
    rectangle_t rect;

    updateRectangle(&rect);

    printf("Updated Rectangle:\n");
    printf("Width: %.2f\n", rect.width);
    printf("Height: %.2f\n", rect.height);

    return 0;
}
