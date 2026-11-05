//Q124: Take two filenames from the user – a source file and a destination file. Copy all the content from the source file to the destination file using fgetc() and fputc().

#include <stdio.h>
int main()
{
FILE *source, *destination;
char src[100], dest[100];
int ch;

printf("Enter source filename: ");
scanf("%99s", src);

printf("Enter destination filename: ");
scanf("%99s", dest);

if(strcmp(src, dest) == 0)
{
printf("Source and destination must differ\n");
return 1;
}

source = fopen(src, "rb");

if(source == NULL)
{
printf("Source file not found\n");
return 1;
}

destination = fopen(dest, "wb");

if(destination == NULL)
{
printf("Cannot create destination file\n");
fclose(source);
return 1;
}

while((ch = fgetc(source)) != EOF)
{
if(fputc(ch, destination) == EOF)
{
printf("File write error\n");
fclose(source);
fclose(destination);
return 1;
}
}

fclose(source);
fclose(destination);

printf("File copied successfully to %s\n", dest);
return 0;
}