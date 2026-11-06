//Q125: Open an existing file in append mode and allow the user to enter a new line of text. Append the text at the end without overwriting existing content.

#include <stdio.h>
#include <string.h>
int main()
{
FILE *fp;
char filename[100], text[500];
long size;

printf("Enter filename: ");
scanf("%99s", filename);
getchar();

fp = fopen(filename, "r+");

if(fp == NULL)
{
printf("File not found\n");
return 1;
}

fseek(fp, 0, SEEK_END);
size = ftell(fp);
fclose(fp);

printf("Enter text: ");
fgets(text, sizeof(text), stdin);

fp = fopen(filename, "a");

if(fp == NULL)
return 1;

if(size > 0)
fprintf(fp, "\n");

fputs(text, fp);

if(strlen(text) > 0 && text[strlen(text) - 1] != '\n')
fputc('\n', fp);

fclose(fp);

printf("File updated successfully with appended text.\n");
return 0;
}