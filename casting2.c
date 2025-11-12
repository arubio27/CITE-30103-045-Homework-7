#include <stdio.h>

int main() {
	double x;
	int ix;

	printf("Please enter a double value: ");
	scanf("%lf", &x);

	ix = (int)x;

	printf("Double Value: %lf\n", x);
	printf("Double Casted As Integer Value: %d\n", ix);

	return 0;
}
