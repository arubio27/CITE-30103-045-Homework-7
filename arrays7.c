#include <stdio.h>

int main() {
	int size, i, j, k;

	printf("What is the size of the square matrices? ");
	scanf("%d", &size);

	int x[size][size], y[size][size], z[size][size];

	printf("Enter the elements of matrix x: \n");
	for (i = 0; i < size; i++) {
		for (j = 0; j < size; j++) {
			scanf("%d", &x[i][j]);
		}
	}

	printf("Enter the elements of matrix y: \n");
	for (i = 0; i < size; i++) {
		for (j = 0; j < size; j++) {
			scanf("%d", &y[i][j]);
		}
	}

	for (i = 0; i < size; i++) {
		for (j = 0; j < size; j++) {
			for (k = 0; k < size; k++) {
				z[i][j] = x[i][j] * y[i][j];
			}
		}
	}

	printf("The result of multiplying matrices x and y is: \n");
	for (i = 0; i < size; i++) {
		for (j = 0; j < size; j++) {
			if (j == size - 1) {
				printf("%d\n", z[i][j]);
			} else {
				printf("%d\t", z[i][j]);
			}
		}
	}

	return 0;
}
