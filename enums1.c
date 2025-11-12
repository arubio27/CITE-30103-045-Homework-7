#include <stdio.h>

enum Days {MON = 1, TUE, WED, THU, FRI, SAT, SUN} Day;

int main() {
	int cho;
	
	printf("Please enter a number 1-7: ");
	scanf("%d", &cho);

	switch(cho) {
		case MON: printf("Monday\n"); break;

		case TUE: printf("Tuesday\n"); break;

		case WED: printf("Wednesday\n"); break;

		case THU: printf("Thursday\n"); break;
	
		case FRI: printf("Friday\n"); break;

		case SAT: printf("Saturday\n"); break;

		case SUN: printf("Sunday\n"); break;

		default: printf("Not a number corresponding to a day.\n"); break;
	}

	return 0;
}
