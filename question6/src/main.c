#include <stdio.h>
#include "frequency.h"

int main()
{
    char str[100];

    printf("Enter a string: ");
    scanf("%99s", str);

    characterFrequency(str);

    return 0;
}
