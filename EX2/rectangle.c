#include<stdio.h>
typedef struct{
	int width;
	int height;
}rectangle_t;


void values(rectangle_t *Rectangle)
{
	printf("please enter the width: ");
	scanf("%d",&Rectangle->width);
	printf("please enter the height: ");
	scanf("%d",&Rectangle->height);
}

int main(void)
{
	rectangle_t r1;
	r1.width=20;
	r1.height=30;
        printf("the height is : %d, the width is : %d\n",r1.height,r1.width);
	rectangle_t newRect;
	values(&newRect);
	printf("the height is : %d, the width is : %d\n",newRect.height,newRect.width);
	return 0;
}

