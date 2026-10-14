//Q91: Remove all vowels from a string.

#include <stdio.h>
int main()
{
char str[200], ch;
int i, j = 0;

fgets(str, sizeof(str), stdin);

for (i = 0; str[i] != '\0'; i++)
{
ch = str[i];

if (ch != 'a' && ch != 'e' && ch != 'i' && ch != 'o' && ch != 'u' &&
ch != 'A' && ch != 'E' && ch != 'I' && ch != 'O' && ch != 'U')
{
str[j] = str[i];
j++;
}
}

str[j] = '\0';

printf("%s", str);

return 0;
}