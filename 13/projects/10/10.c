#include <stdio.h>

#define NAME_LEN 100

void reverse_name(char *name);

int main(void)
{
	char name[NAME_LEN + 1];

	printf("Enter first and last name: ");
	fgets(name, sizeof(name), stdin);

	reverse_name(name);

	return 0;
}

void reverse_name(char *name)
{
	while (*name == ' ')
		name++;

	char initial = *name++;

	while (*name && *name++ != ' ')
		;
	while (*name == ' ')
		name++;

	while (*name && *name != ' ' && *name != '\n')
		printf("%c", *name++);
	printf(", %c.\n", initial);
}
