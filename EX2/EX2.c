#include<stdio.h>

typedef struct{
	int width;
	int height;
}rectangle_t;

void values(rectangle_t *Rectangle)
{
	printf("Enter Width: ");
	scanf("%d", &Rectangle->width);
	printf("Enter Height: ");
	scanf("%d", &Rectangle->height);
}

int main(void)
{
	rectangle_t r1;
	r1.width = 20;
	r1.height = 30;
	printf("the height is : %d, the width is : %d\n", r1.height, r1.width);

	rectangle_t newRect;
	values(&newRect);
	printf("Updated Rectangle - Width: %d, Height: %d\n", newRect.width, newRect.height);
	return 0;
}
