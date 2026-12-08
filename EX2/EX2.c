#include <stdio.h>

typedef struct {
      int width;
      int height;
}  rectangle_t;

void update_rectangle(rectangle_t *r) {
	printf("Width: ");
	scanf("%d", &r->width);
	printf("Height: ");
	scanf("%d", &r->height);
}
int main (void) {
	rectangle_t rect = {0, 0};
	
	update_rectangle(&rect);

	printf("Updated Rectangle - Width: %d, Height: %d\n", rect.width, rect.height);
	return 0;
}
