#include <stdio.h>
#include "frequency.h"

void characterFrequency(const char *str)
{
    int frequency[256] = {0};

    int i = 0;

    while(str[i] != '\0')
    {
        frequency[(unsigned char)str[i]]++;
        i++;
    }

    for(i = 0; i < 256; i++)
    {
        if(frequency[i] != 0)
        {
            printf("%c : %d\n", i, frequency[i]);
        }
    }
}
