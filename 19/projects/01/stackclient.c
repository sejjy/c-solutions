#include <stdbool.h> /* C99 only */
#include <stdio.h>
#include "stackADT.h"

int main(void)
{
	Stack s = create();
	int ch;
	int opening_ch;
	bool nested_properly = true;

	printf("Enter parentheses and/or braces: ");
	while ((ch = getchar()) != '\n') {
		switch (ch) {
			case '(':
			case '{':
				push(s, ch);
				break;
			case ')':
				opening_ch = pop(s);
				if (opening_ch != '(')
					nested_properly = false;
				break;
			case '}':
				opening_ch = pop(s);
				if (opening_ch != '{')
					nested_properly = false;
				break;
		}
	}

	if (!is_empty(s))
		nested_properly = false;

	printf("Parentheses/braces are ");
	if (!nested_properly) {
		printf("NOT nested properly\n");
		return 1;
	} else {
		printf("nested properly\n");
		return 0;
	}
}
