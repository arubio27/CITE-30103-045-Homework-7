#include <stdio.h>

int main() {
	int i, length, pos, ins, in[100];
	char op = 'y';

	printf("Please enter how many elements you want in your array: ");
	scanf("%d", &length);

	printf("Enter the elements of the array:\n");
	for (i = 0; i < length; i++) {
		printf("Element #%d: ", i + 1);
		scanf("%d", &in[i]);
	}
	
	do {
		printf("The current array is: \n");
		for (i = 0; i < length; i++) {
			if (i == length - 1) {
				printf("%d\n", in[i]);
			} else {
				printf("%d ", in[i]);
			}
		}
		printf("Would you like to inser a new element into the array? (y/n) ");
		scanf(" %c", &op);
		if (op == 'n') {
			break;
		} else {
			printf("What integer would you like to add to the array? ");
			scanf("%d", &ins);
			printf("What position do you want to insert the new element? (0 - %d) ", length);
			scanf("%d", &pos);
		
			for (i = length; i > pos; i--) {
				in[i] = in[i - 1];
			}

			in[pos] = ins;
			length++;
		}

	} while (op != 'n');
	printf("Thank you for using this program.\n");

	return 0;
}
