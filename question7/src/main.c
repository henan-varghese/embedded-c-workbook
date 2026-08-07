#include <stdio.h>
#include "parser.h"

int main()
{
    char input[100];
    DateTime dt;

    printf("Enter Time String:\n");
    fgets(input, sizeof(input), stdin);

    parseTimeString(input, &dt);

    printf("\nYear   : %d\n", dt.year);
    printf("Month  : %d\n", dt.month);
    printf("Day    : %d\n", dt.day);
    printf("Hour   : %d\n", dt.hour);
    printf("Minute : %d\n", dt.minute);
    printf("Second : %d\n", dt.second);

    return 0;
}
