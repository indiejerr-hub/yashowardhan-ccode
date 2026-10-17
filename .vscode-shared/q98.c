//Q98: Print initials of a name with the surname displayed in full.

#include <stdio.h>
#include <string.h>
int main()
{
char name[100];
int i, last = 0, length;

printf("Enter your full name: ");
fgets(name, sizeof(name), stdin);

length = strlen(name);

if (length > 0 && name[length - 1] == '\n')
{
name[length - 1] = '\0';
length--;
}

while (length > 0 && name[length - 1] == ' ')
{
name[length - 1] = '\0';
length--;
}

for (i = 0; i < length; i++)
{
if (name[i] == ' ')
{
last = i + 1;
}
}

for (i = 0; i < last; i++)
{
if (name[i] != ' ' && (i == 0 || name[i - 1] == ' '))
{
printf("%c.", name[i]);
}
}

if (last > 0)
printf(" ");

printf("%s\n", name + last);

return 0;
}