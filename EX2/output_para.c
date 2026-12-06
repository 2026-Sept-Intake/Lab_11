#include<stdio.h>

typedef struct{
	int width,height;
}rectangle_t; //making a structure called rectangle_t to store width and height

void update(rectangle_t *r1);
int main (void)
{
	rectangle_t rectangle1;
	printf("Enter the width & height respectively\n");
	scanf("%d %d",&rectangle1.width,&rectangle1.height);
	update(&rectangle1); //calling update function
	printf("Updated Rectangle-Width: %d, Height: %d\n",rectangle1.width,rectangle1.height);
	return 0;
}
void update(rectangle_t *r1)
{
	printf("Enter the updated width & height respectively\n");
	scanf("%d %d",&r1->width,&r1->height); //read into the referenced memory address 
}

