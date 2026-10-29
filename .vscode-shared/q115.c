//Q115: Write a program to take two strings s and t as inputs (assume all characters are lowercase). The task is to determine if s and t are valid anagrams, meaning they contain the same characters with the same frequencies. Print "Anagram" if they are, otherwise "Not Anagram".

#include <stdio.h>
int main()
{
char s[1000], t[1000];
int freq[26] = {0}, i;

scanf("%999s %999s", s, t);

for(i = 0; s[i] != '\0'; i++)
{
if(s[i] < 'a' || s[i] > 'z')
return 1;
freq[s[i] - 'a']++;
}

for(i = 0; t[i] != '\0'; i++)
{
if(t[i] < 'a' || t[i] > 'z')
return 1;
freq[t[i] - 'a']--;
}

for(i = 0; i < 26; i++)
{
if(freq[i] != 0)
{
printf("Not Anagram\n");
return 0;
}
}

printf("Anagram\n");
return 0;
}