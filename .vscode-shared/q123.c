//Q123: Read a text file and count the total number of characters, words, and lines. A word is defined as a sequence of non-space characters separated by spaces or newlines.

#include <stdio.h>
#include <ctype.h>
int main()
{
FILE *fp;
char filename[100];
int ch, previous = '\n';
int characters = 0, words = 0, lines = 0, inWord = 0;

printf("Enter filename: ");
scanf("%99s", filename);

fp = fopen(filename, "r");

if(fp == NULL)
{
printf("File not found\n");
return 1;
}

while((ch = fgetc(fp)) != EOF)
{
characters++;

if(ch == '\n')
lines++;

if(!isspace((unsigned char)ch))
{
if(inWord == 0)
words++;

inWord = 1;
}
else
inWord = 0;

previous = ch;
}

if(characters > 0 && previous != '\n')
lines++;

fclose(fp);

printf("Characters: %d\n", characters);
printf("Words: %d\n", words);
printf("Lines: %d\n", lines);

return 0;
}