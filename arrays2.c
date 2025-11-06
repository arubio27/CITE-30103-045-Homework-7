#include <stdio.h>

int main() {
	int i, length;

	printf("Please enter how many elements you want in your array: ");
	scanf("%d", &length);
	
	int og[length], copy[length];
	printf("Enter the elements of the array:\n");
	for (i = 0; i < length; i++) {
		printf("Element #%d: ", i + 1);
		scanf("%d", &og[i]);
	}

	printf("Original Array: ");
	for (i = 0; i < length; i++) {
		if (i == length - 1) {
			printf("%d\n", og[i]);
		} else {
			printf("%d ", og[i]);
		}
	}
	
	for (i = 0; i < length; i++) {
		copy[i] = og[i];
	}

	printf("Copied Array: ");
	for (i = 0; i < length; i++) {
		if (i == length - 1) {
			printf("%d\n", og[i]);
		} else {
			printf("%d ", og[i]);
		}
	}
	return 0;
}
