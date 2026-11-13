//Q132: Define an enum for traffic lights (RED, YELLOW, GREEN) and print 'Stop', 'Wait', or 'Go' based on its value.

#include <stdio.h>
#include <string.h>
int main()
{
enum Light {RED, YELLOW, GREEN};
enum Light signal;
char input[20];

printf("Enter traffic light: ");
scanf("%19s", input);

if(strcmp(input, "RED") == 0)
signal = RED;
else if(strcmp(input, "YELLOW") == 0)
signal = YELLOW;
else if(strcmp(input, "GREEN") == 0)
signal = GREEN;
else
{
printf("Invalid light\n");
return 1;
}

switch(signal)
{
case RED:
printf("Stop\n");
break;
case YELLOW:
printf("Wait\n");
break;
case GREEN:
printf("Go\n");
break;
}

return 0;
}