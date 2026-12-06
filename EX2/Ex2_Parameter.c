#include <stdio.h>

//defining a structure to hold rectangle's dimensions
typedef struct{
        
	int width;
	int height;

}rectangle_t;

// Function prototype accepting a pointer to rectangle_t (output parameter)
void calRectangle(rectangle_t *r);

int main(void)
{
	// Declaring a rectangle_t variable
	rectangle_t rectangle = {0};

	// Passing the memory address of rectangle so the function can modify the original struct
	calRectangle(&rectangle);
	// Printing the updated fields using the dot operator
	printf("Updated Rectangle - Width: %d, Height: %d\n",rectangle.width,rectangle.height);
	return 0;

}
// Updates the rectangle's width and height from user inputs using a struct pointer
void calRectangle(rectangle_t *r)
{
        // Prompt for width and store it at the address of the width member
	printf("Enter the width:\n");
	scanf("%d",&r->width);

	// Prompt for height and store it at the address of the height member
	printf("Enter the height:\n");
	scanf("%d",&r->height);

}


