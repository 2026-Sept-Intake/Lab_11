#include <stdio.h>

typedef struct
{
	int width;
	int height;
} rectangle_t;

void update(rectangle_t *rect)
{
	printf("Enter new width: ");
	scanf("%d", &rect->width);

	printf("Enter new height: ");
	scanf("%d", &rect->height);

	printf("\nUpdated Rectangle:\n	Width: %d\n	Height: %d\n", rect->width, rect->height);
}
int main(void)
{
	rectangle_t rectangle;
	rectangle.width = 2;
	rectangle.height = 1;

	printf("Before:\n	Width: %d\n	Height: %d\n\n", rectangle.width, rectangle.height);

	update(&rectangle);
	return 0;
}
