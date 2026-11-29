#include <stdio.h>

int main(void)
{
	int month, day, year;

	printf("Enter a date (mm/dd/yyyy): ");
	scanf("%d / %d / %d", &month, &day, &year);

	char *months[] = {"January", "February", "March", "April", "May", "June",
	                  "July", "August", "September", "October", "November",
	                  "December" };

	printf("You entered the date %s %.2d, %d\n", months[month - 1], day, year);

	return 0;
}
