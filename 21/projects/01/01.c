#include <stddef.h>
#include <stdio.h>

struct s {
	char a;
	int b[2];
	float c;
};

int main(void)
{
	struct s my_s;

	printf("sizeof   s.a: %zu\n", sizeof(my_s.a));
	printf("sizeof   s.b: %zu\n", sizeof(my_s.b));
	printf("sizeof   s.c: %zu\n", sizeof(my_s.c));
	printf("offsetof s.a: %zu\n", offsetof(struct s, a));
	printf("offsetof s.b: %zu\n", offsetof(struct s, b));
	printf("offsetof s.c: %zu\n", offsetof(struct s, c));
	printf("sizeof   s:   %zu\n", sizeof(my_s));
	// printf("sizeof   char:  %zu\n", sizeof(char));
	// printf("sizeof   int:   %zu\n", sizeof(int));
	// printf("sizeof   float: %zu\n", sizeof(float));

	return 0;
}
