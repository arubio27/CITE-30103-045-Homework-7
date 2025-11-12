#include <stdio.h>

int mystrlen(char str[]) {
	int len = 0;
	while (str[len] != '\0') {
                len++;
        }
	return len;
}

int main() {
	char str[100];
	int len = 0;

	printf("Please enter a string: ");
	scanf("%s", str);

	printf("The length of the string is %d.\n", mystrlen(str));

	return 0;
}
