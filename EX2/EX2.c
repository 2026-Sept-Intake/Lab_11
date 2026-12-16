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
    rectangle_t rect;

    updateRectangle(&rect);

    printf("\nUpdated Rectangle");
    printf("\nWidth: %.2f", rect.width);
    printf("\nHeight: %.2f\n", rect.height);

    return 0;
}
