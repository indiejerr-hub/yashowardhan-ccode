//Q120: Write a program to take a string input. Change it to sentence case.

#include <stdio.h>
#include <ctype.h>
int main()
{
char str[500];
int i, newWord = 1;

fgets(str, sizeof(str), stdin);

for(i = 0; str[i] != '\0'; i++)
{
if(isspace((unsigned char)str[i]))
{
newWord = 1;
}
else
{
if(newWord)
str[i] = toupper((unsigned char)str[i]);
else
str[i] = tolower((unsigned char)str[i]);

newWord = 0;
}
}

printf("%s", str);
return 0;
}