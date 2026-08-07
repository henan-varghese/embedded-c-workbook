#include <stdio.h>
#include "substring.h"

int main()
{
    char mainString[100];
    char subString[100];
    int index;

    printf("Enter Main String: ");
    scanf("%99s", mainString);

    printf("Enter Sub String: ");
    scanf("%99s", subString);

    index = findSubstring(mainString, subString);

    if(index == -1)
    {
        printf("Substring not found.\n");
    }
    else
    {
        printf("Substring found at index %d\n", index);
    }

    return 0;
}
