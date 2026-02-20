#include <stdio.h>

int main(void) {
	int number;
	int total = 0;
	while (1) {
		printf("Enter a number: ");
		scanf("%d", &number);
		if (number > 0) {
			break;
		}
		total += number;
	}
	printf("total is: %d", total);
	return 0;
}