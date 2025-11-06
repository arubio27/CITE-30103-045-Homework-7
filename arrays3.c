#include <stdio.h>

int main() {
	int i, length, elength = 0, olength = 0, e = 0, o = 0;

	printf("Please enter how many elements you want in your array: ");
	scanf("%d", &length);
	
	int nums[length];
	printf("Enter the elements of the array:\n");
	for (i = 0; i < length; i++) {
		printf("Element #%d: ", i + 1);
		scanf("%d", &nums[i]);
	}
	
	for (i = 0; i < length; i ++) {
		if (nums[i] % 2 == 0) {
			elength++;	
		} else {
			olength++;
		}
	}

	int even[elength], odd[olength];
	for (i = 0; i < length; i ++) {
                if (nums[i] % 2 == 0) {
                        even[e] = nums[i]; 
			e++;	
                } else {
                        odd[o] = nums[i];
			o++;
                }
        }

	printf("Even Array: ");
	for (i = 0; i < elength; i++) {
		if (i == elength - 1) {
			printf("%d\n", even[i]);
		} else {
			printf("%d ", even[i]);
		}
	}

	printf("Odd Array: ");
	for (i = 0; i < olength; i++) {
		if (i == olength - 1) {
			printf("%d\n", odd[i]);
		} else {
			printf("%d ", odd[i]);
		}
	}

	return 0;
}
