#include <stdio.h>

int main(void) {
	int a, b;
	printf("Enter two numbers: ");
	if (scanf("%d %d", &a, &b) != 2) {
		printf("Invalid input.\n");
		return 1;
	}
	printf("You entered: %d and %d\n", a, b);
	return 0;
}
