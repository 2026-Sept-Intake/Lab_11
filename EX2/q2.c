#include <stdio.h>

typedef struct
{
    float width;
    float height;
} rectangle_t;

void updateRectangle(rectangle_t *rect)
{
    printf("Enter width: ");
    scanf("%f", &rect->width);

    printf("Enter height: ");
    scanf("%f", &rect->height);
}

int main()
{
    rectangle_t rectangle;

    updateRectangle(&rectangle);

    printf("\nUpdated Rectangle:\n");
    printf("Width: %.2f\n", rectangle.width);
    printf("Height: %.2f\n", rectangle.height);

    return 0;
}
