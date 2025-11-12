#include <stdio.h>
#include <math.h>

struct Point {
	float x, y;
};

int main() {
	struct Point one, two;
	float distance;

	printf("Enter the x value of point 1: ");
	scanf("%f", &one.x);
	printf("Enter the y value of point 1: ");
        scanf("%f", &one.y);

	printf("Enter the x value of point 2: ");
        scanf("%f", &two.x);
        printf("Enter the y value of point 2: ");
        scanf("%f", &two.y);

	distance = sqrt((two.x - one.x) * (two.x - one.x) + (two.y - one.y) * (two.y - one.y));

	printf("The distance between the two points are: %.2f\n", distance);

	return 0;
}
