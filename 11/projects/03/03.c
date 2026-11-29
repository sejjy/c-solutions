#include <stdio.h>

void reduce(int numerator, int denominator,
            int *reduced_numerator,
            int *reduced_denominator);

int main(void)
{
	int numerator, denominator;

	printf("Enter a fraction: ");
	scanf("%d/%d", &numerator, &denominator);

	if (denominator == 0) {
		printf("Error: division by zero\n");
		return 1;
	}

	int reduced_numerator, reduced_denominator;

	reduce(numerator, denominator, &reduced_numerator, &reduced_denominator);

	printf("In lowest terms: %d/%d\n", reduced_numerator, reduced_denominator);

	return 0;
}

void reduce(int numerator, int denominator,
            int *reduced_numerator,
            int *reduced_denominator)
{
	int num = numerator, denum = denominator, rem;

	while (denum != 0) {
		rem = num % denum;
		num = denum;
		denum = rem;
	}

	*reduced_numerator   = numerator   / num;
	*reduced_denominator = denominator / num;
}
