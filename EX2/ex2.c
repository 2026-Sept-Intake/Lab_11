#include <stdio.h>

// Define the rectangle structure
typedef struct {
    int width;
    int height;
} rectangle_t;

// Function to get rectangle details using a pointer
void updateRectangle(rectangle_t *rectangle) {

    printf("Enter width: ");
    scanf("%d", &rectangle->width);

    printf("Enter height: ");
    scanf("%d", &rectangle->height);
}

int main() {
    rectangle_t rectangle;

    // Get rectangle details
    updateRectangle(&rectangle);

    // Display updated rectangle
    printf("Updated Rectangle - Width: %d, Height: %d\n",
           rectangle.width, rectangle.height);

    return 0;
}
