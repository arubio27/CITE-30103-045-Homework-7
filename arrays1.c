#include <stdio.h>

int main() {
	int i, n, num;

	printf("Please enter how many integers are stored in the array: \n");
	scanf("%d", &n);
	int array[n];
	for (i = 0; i < n; i++) {
		printf("Enter the %dth integer: ", i + 1);
		scanf("%d", &num);
		array[i] = num;
	}
	
	printf("Regular Array Order: ");
	for (i = 0; i < n; i++) {
		if (i == n - 1) {
			printf("%d \n", array[i]);
		} else {
			printf("%d, ", array[i]);
		}
	}

	printf("Reverse Array Order: ");
	for (i = 0; i < n; i++) {
		if (((n - 1) - i) == 0) {
			printf("%d \n", array[(n - 1) - i]);
		} else {
			printf("%d, ", array[(n - 1) - i]);
		}
	}
	return 0;
}
