#include <stdio.h>
#include <string.h>

int main() {
	char str[50];
	int i, l = 1, tf = 1;

	printf("Please enter a string: ");
	scanf("%s", str);

	for (i = 0; i < strlen(str) / 2; i++) {
		if (str[i] != str[strlen(str) - i - l]) {
			tf = 0;
			break;
		}
	}

	if (tf) {
		printf("%s is a palindrome.\n", str);
	} else {
		printf("%s is not a palindrome.\n", str);
	}
	return 0;
}
