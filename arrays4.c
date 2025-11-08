#include <stdio.h>

int main() {
	int i, k, length, ulength = 0, tf = 0;

	printf("Please enter how many elements you want in your array: ");
	scanf("%d", &length);
	
	int og[length];
	printf("Enter the elements of the array:\n");
	for (i = 0; i < length; i++) {
		printf("Element #%d: ", i + 1);
		scanf("%d", &og[i]);
	}
	
	int unique[ulength];
	for (i = 0; i < length; i++) {
		tf = 1;
		for (k = 0; k < length; k++) {
			if (k == i ) continue;
			if (og[k] == og[i]) {
				tf = 0;
				break;
			}
		}

		if (tf) {
			unique[ulength++] = og[i];
		}
	}
	
	printf("The array with only unique elements: ");
	for (i = 0; i < ulength; i++) {
		if (i == ulength - 1) {
			printf("%d\n", unique[i]);
		} else {
			printf("%d ", unique[i]);
		}
	}

	return 0;
}
