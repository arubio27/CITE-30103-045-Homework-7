#include <stdio.h>

typedef int Integer;

int main() {
	Integer x, y, add, sub, mult;

	printf("Please enter a value for x: ");
	scanf("%d", &x);
	printf("Please enter a value for y: ");
        scanf("%d", &y);

	add = x + y;
	sub = x - y;
	mult = x * y;

	printf("Sum: %d\n", add);
	printf("Difference: %d\n", sub);
	printf("Product: %d\n", mult);

	return 0;
}
