#include <stdio.h>
#include <string.h>
#include "string_utils.h"

int main()
{
    char str[100];
    char reverse[100];

    int count;
    int palindrome;

    State state;

    printf("Enter a string: ");
    scanf("%99s", str);

    state = STATE_COUNT;

    while (state != STATE_EXIT)
    {
        switch (state)
        {
            case STATE_COUNT:

                characterCount(str, &count);
                printf("Count = %d\n", count);

                state = STATE_REVERSE;
                break;

            case STATE_REVERSE:

                reverseString(str, reverse);
                printf("Reverse = %s\n", reverse);

                state = STATE_UPPER;
                break;

            case STATE_UPPER:

                toUpperCase(str);
                printf("Upper = %s\n", str);

                state = STATE_LOWER;
                break;

            case STATE_LOWER:

                toLowerCase(str);
                printf("Lower = %s\n", str);

                state = STATE_PALINDROME;
                break;

            case STATE_PALINDROME:

                palindromeCheck(str, &palindrome);

                if (palindrome)
                {
                    printf("Palindrome\n");
                }
                else
                {
                    printf("Not Palindrome\n");
                }

                state = STATE_EXIT;
                break;

            default:

                state = STATE_EXIT;
                break;
        }
    }

    return 0;
}
