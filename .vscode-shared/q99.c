//Q99: Change the date format from dd/04/yyyy to dd-Apr-yyyy.

#include <stdio.h>
int main()
{
int day, month, year;

char *months[] = {
"Jan", "Feb", "Mar", "Apr",
"May", "Jun", "Jul", "Aug",
"Sep", "Oct", "Nov", "Dec"
};

printf("Enter date (dd/mm/yyyy): ");
if (scanf("%d/%d/%d", &day, &month, &year) != 3)
{
printf("Invalid Date\n");
return 0;
}

if (month < 1 || month > 12 || day < 1 || day > 31)
{
printf("Invalid Date\n");
return 0;
}

printf("%02d-%s-%04d\n", day, months[month - 1], year);

return 0;
}