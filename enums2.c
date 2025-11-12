#include <stdio.h>

enum errorCodes {SUCCESS, FILE_NOT_FOUND, PERMISSION_DENIED};

enum errorCodes appropriateCodes(int choice) {
	if (choice == 0) {
		return SUCCESS;
	} else if (choice == 1) {
		return FILE_NOT_FOUND;
	} else {
		return PERMISSION_DENIED;
	}
}

int main() {
	int choice;

	printf("Which error code would you like to see? (0 = SUCCESS, 1 = FILE_NOT_FOUND, 3 = PERMISSION_DENIED)\n");
	scanf("%d", &choice);

	enum errorCodes result = appropriateCodes(choice);

	switch (result) {
		case SUCCESS: printf("Sucess!\n"); break;

		case FILE_NOT_FOUND: printf("File not found.\n"); break;

		case PERMISSION_DENIED: printf("Permission denied.\n"); break;
	}

	return 0;
}
