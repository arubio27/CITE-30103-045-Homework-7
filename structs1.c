#include <stdio.h>

struct Student {
	char name[100];
	int roll_number;
	float marks;
};

int main() {
	int num, i;
	printf("How many students are there? ");
	scanf("%d", &num);

	struct Student Student[num];

	for (int i = 0; i < num; i++) {
		printf("Student %d Info: \n", i + 1);
		printf("Name: ");
		scanf("%s", Student[i].name);
		printf("Roll Number: ");
		scanf("%d", &Student[i].roll_number);
		printf("Marks: ");
		scanf("%f", &Student[i].marks);
	}

	printf("Student info: \n");
	printf("Name | Roll Number | Marks\n");
	for (i = 0; i < num; i++) {
		printf("%s | %d | %.2f\n", Student[i].name, Student[i].roll_number, Student[i].marks);
	}

	return 0;
}
