#include <stdio.h>

// Define a structure to represent a rectangle's dimensions
typedef struct {
    float width;
    float height;
} rectangle_t;

// Update width and height through a pointer to rectangle_t
void update_rectangle(rectangle_t *rectangle) {
    printf("Enter Width: ");
    scanf("%f", &rectangle->width);

    printf("Enter Height: ");
    scanf("%f", &rectangle->height);
}

int main(void) {
    rectangle_t r = {0, 0};

    // Pass the address of r so update_rectangle can modify it directly
    update_rectangle(&r);

    printf("Updated Rectangle - Width: %.2f, Height: %.2f\n", r.width, r.height);
    return 0;
}
