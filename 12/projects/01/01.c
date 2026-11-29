#include <stdio.h>

#define SIZE 100

int main(void)
{
	printf("Enter a message: ");

	char c;
	char message[SIZE];
	char *p = &message[0];

	while (p < &message[SIZE] && (c = getchar()) != '\n')
		*p++ = c;

	printf("Reversal is: ");

	while (p > &message[0])
		printf("%c", *--p);

	printf("\n");

	return 0;
}
