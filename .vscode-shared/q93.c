//Q93: Check if two strings are anagrams of each other.

#include <stdio.h>
int main()
{
char str1[200], str2[200];
int freq[256] = {0};
int i, flag = 1;

fgets(str1, sizeof(str1), stdin);
fgets(str2, sizeof(str2), stdin);

for (i = 0; str1[i] != '\0' && str1[i] != '\n'; i++)
{
freq[(unsigned char)str1[i]]++;
}

for (i = 0; str2[i] != '\0' && str2[i] != '\n'; i++)
{
freq[(unsigned char)str2[i]]--;
}

for (i = 0; i < 256; i++)
{
if (freq[i] != 0)
{
flag = 0;
break;
}
}

if (flag == 1)
printf("Anagrams\n");
else
printf("Not anagrams\n");

return 0;
}