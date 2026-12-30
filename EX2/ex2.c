#include <stdio.h>

typedef struct
{
    float width;
    float height;
} rectangle_t;

void updateRectangle(rectangle_t *rectangle)
{
    printf("Enter width: ");
    scanf("%f", &rectangle->width);

    printf("Enter height: ");
    scanf("%f", &rectangle->height);
}

int main(void)
{
    rectangle_t rectangle;

    updateRectangle(&rectangle);

    printf("Updated Rectangle - Width: %.0f, Height: %.0f\n",
           rectangle.width, rectangle.height);

    return 0;
}
