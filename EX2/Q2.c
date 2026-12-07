#include <stdio.h>

typedef struct
{
    int width;
    int height;
} rectangle_t;

void updateRectangle(rectangle_t *rectangle)
{
    printf("Enter width: ");
    scanf("%d", &rectangle->width);

    printf("Enter height: ");
    scanf("%d", &rectangle->height);
}

int main()
{
    rectangle_t rectangle;

    updateRectangle(&rectangle);

    printf("Updated Rectangle - Width: %d, Height: %d\n",
           rectangle.width, rectangle.height);

    return 0;
}