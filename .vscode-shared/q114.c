//Q114: Write a program to take a string s as input. The task is to find the length of the longest substring without repeating characters. Print the length as output.

#include <stdio.h>
int main()
{
char s[1000];
int last[256], i, start = 0, max = 0, length;
unsigned char ch;

scanf("%999s", s);

for(i = 0; i < 256; i++)
last[i] = -1;

for(i = 0; s[i] != '\0'; i++)
{
ch = (unsigned char)s[i];

if(last[ch] >= start)
start = last[ch] + 1;

last[ch] = i;
length = i - start + 1;

if(length > max)
max = length;
}

printf("%d\n", max);
return 0;
}