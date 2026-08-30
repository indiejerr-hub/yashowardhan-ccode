//Q92: Find the first repeating lowercase alphabet in a string.

#include <stdio.h>
#include <string.h>
int main()
{
char str[200];
int freq[26] = {0};
int i;

fgets(str, sizeof(str), stdin);

for (i = 0; str[i] != '\0'; i++)
{
if (str[i] >= 'a' && str[i] <= 'z')
{
freq[str[i] - 'a']++;
}
}

for (i = 0; str[i] != '\0'; i++)
{
if (str[i] >= 'a' && str[i] <= 'z')
{
if (freq[str[i] - 'a'] > 1)
{
printf("%c\n", str[i]);
return 0;
}
}
}

printf("No repeating character\n");

return 0;
}