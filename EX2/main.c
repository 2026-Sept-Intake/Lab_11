#include <stdio.h>

typedef struct {
    int width;
    int height;
} rectangle_t;

void updateRectangle(rectangle_t *r)
{
    printf("Width: ");
    scanf("%d", &r->width);
    printf("Height: ");
    scanf("%d", &r->height);
}

int main(void)
{
    rectangle_t r = {0, 0};

    updateRectangle(&r);
    printf("Updated Rectangle - Width: %d, Height: %d\n", r.width, r.height);
    return 0;
}
