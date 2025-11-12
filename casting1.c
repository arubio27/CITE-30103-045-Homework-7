#include <stdio.h>

int main() {
	int x;
	float fx;

	printf("Please enter an integer: ");
	scanf("%d", &x);

	fx = (float)x;

	printf("Integer Value: %d\n", x);
	printf("Float Casted Value: %f\n", fx);

	return 0;
}
