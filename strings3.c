#include <stdio.h>
#include <string.h>

int main() {
	char str[50];
	int i, ascii[256] = {0};

	printf("Please enter a string: ");
	scanf("%s", str);

	for (i = 0; str[i] != '\0'; i++) {
		ascii[str[i]]++;
	}

	printf("Character occurences: \n");
	for (i = 0; i < 256; i++) {
		if (ascii[i] != 0) {
			printf("%c: %d\n", (char)i, ascii[i]);
		}
	}
	return 0;
}
