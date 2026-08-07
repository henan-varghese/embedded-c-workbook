#include "substring.h"

int findSubstring(const char *mainStr, const char *subStr)
{
    int i, j;

    for(i = 0; mainStr[i] != '\0'; i++)
    {
        for(j = 0; subStr[j] != '\0'; j++)
        {
            if(mainStr[i + j] != subStr[j])
            {
                break;
            }
        }

        if(subStr[j] == '\0')
        {
            return i;
        }
    }

    return -1;
}
