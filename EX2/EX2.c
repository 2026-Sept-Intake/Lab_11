#include <stdio.h>

// Structure to store a rectangle's size
typedef struct {
	float width;
	float height;
} rectangle_t;

// Function prototype
void updateval(rectangle_t *rectangle);

int main(void) {
	rectangle_t rectangle = {0, 0};

	updateval(&rectangle);  // pass the address
        
	// Changes made inside the function are printed here
	printf("Updated Rectangle - Width: %.2f, Height: %.2f\n", rectangle.width, rectangle.height);

        return 0;
}

// Reads new values into the structure through a pointer
void updateval(rectangle_t *rectangle) {
	printf("Enter the width of the rectangle\n");
	scanf("%f", &rectangle->width);  // -> accesses the member through a pointer

	printf("Enter the height of the rectangle\n");
	scanf("%f", &rectangle->height);
}
