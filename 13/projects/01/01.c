#include <stdio.h>
#include <string.h>

#define WORD_LEN 20

char word[WORD_LEN + 1];

void read_word(void);

int main(void)
{
	char smallest_word[WORD_LEN + 1];
	char largest_word[WORD_LEN + 1];

	read_word();

	strcpy(smallest_word, word);
	strcpy(largest_word, word);

	while (strlen(word) != 4) {
		read_word();

		if (strcmp(word, smallest_word) < 0)
			strcpy(smallest_word, word);
		else if (strcmp(word, largest_word) > 0)
			strcpy(largest_word, word);
	}

	printf("\nSmallest word: %s\n", smallest_word);
	printf("Largest word: %s\n", largest_word);

	return 0;
}

void read_word(void)
{
	printf("Enter word: ");
	scanf("%20s", word);
}
