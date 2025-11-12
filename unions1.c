#include <stdio.h>

union Data {
	int storeInt;
	float storeFloat;
	char storeChar;
};

int main() {
	union Data Data;

	printf("Please enter an integer: ");
	scanf("%d", &Data.storeInt);

	printf("Please enter an float: ");
        scanf("%f", &Data.storeFloat);

	printf("Please enter an char: ");
        scanf(" %c", &Data.storeChar);

	printf("The size of the union is %lu.\n", sizeof(Data));

	return 0;
}
