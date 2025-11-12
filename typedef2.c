#include <stdio.h>

typedef struct {
	float x;
	float y;
	float z;
} Vector;

Vector sum(Vector one, Vector two) {
	Vector sum;
	sum.x = one.x + two.x;
	sum.y = one.y + two.y;
	sum.z = one.z + two.z;
	return sum;
}

int main() {
	Vector one, two, add;

	printf("Enter the x value for vector 1: ");
	scanf("%f", &one.x);
	printf("Enter the y value for vector 1: ");
        scanf("%f", &one.y);
	printf("Enter the z value for vector 1: ");
        scanf("%f", &one.z);

	printf("Enter the x value for vector 2: ");
        scanf("%f", &two.x);
	printf("Enter the y value for vector 2: ");
        scanf("%f", &two.y);
	printf("Enter the z value for vector 2: ");
        scanf("%f", &two.z);
	
	add = sum(one, two);

	printf("Vector Sums: \n");
	printf("x: %.2f\n", add.x);
	printf("y: %.2f\n", add.y);
	printf("z: %.2f\n", add.z);

	return 0;
}

