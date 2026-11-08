//Q127: Write a program that reads text from input.txt, converts all lowercase letters to uppercase, and writes the result to output.txt.

#include <stdio.h>
#include <ctype.h>
int main()
{
FILE *in, *out;
int ch;

in = fopen("input.txt", "r");

if(in == NULL)
{
printf("input.txt not found\n");
return 1;
}

out = fopen("output.txt", "w");

if(out == NULL)
{
fclose(in);
return 1;
}

while((ch = fgetc(in)) != EOF)
{
fputc(toupper((unsigned char)ch), out);
}

fclose(in);
fclose(out);

printf("File converted successfully\n");
return 0;
}