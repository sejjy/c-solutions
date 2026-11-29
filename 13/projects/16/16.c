#include <stdio.h>

#define MSG_LEN 100

void reverse(char *message);

int main(void)
{
	char message[MSG_LEN];

	printf("Enter a message: ");
	fgets(message, sizeof(message), stdin);

	reverse(message);
	printf("Reversal is: %s", message);

	return 0;
}

void reverse(char *message)
{
	char *p = message;

	while (*message != '\n')
		message++;
	message--;

	char *q = message;
	char temp;

	while (p < q) {
		temp = *p;
		*p++ = *q;
		*q-- = temp;
	}
}
