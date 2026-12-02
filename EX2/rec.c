#include <stdio.h>

typedef struct{
	float width;
	float height;
}rectangle_t;

void update_val(rectangle_t *r1);

int main (void)
{
	rectangle_t r1;

	r1.width = 20;
	r1.height = 10;

	update_val(&r1);
	printf("The new width is %.2f and the new height is %.2f\n",r1.width,r1.height);
	return 0;
}

void update_val(rectangle_t *r1)
{
	printf("Enter the new width: ");
	scanf("%f",&r1->width);
	printf("Enter the new height: ");
	scanf("%f",&r1->height);
}

