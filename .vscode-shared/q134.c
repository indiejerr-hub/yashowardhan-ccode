//Q134: Define an enum with SUCCESS, FAILURE, and TIMEOUT, and print messages accordingly.

#include <stdio.h>
#include <string.h>
int main()
{
enum Status {SUCCESS, FAILURE, TIMEOUT};
enum Status status;
char input[20];

scanf("%19s", input);

if(strcmp(input, "SUCCESS") == 0)
status = SUCCESS;
else if(strcmp(input, "FAILURE") == 0)
status = FAILURE;
else if(strcmp(input, "TIMEOUT") == 0)
status = TIMEOUT;
else
{
printf("Invalid status\n");
return 1;
}

switch(status)
{
case SUCCESS:
printf("Operation successful\n");
break;
case FAILURE:
printf("Operation failed\n");
break;
case TIMEOUT:
printf("Operation timed out\n");
break;
}

return 0;
}