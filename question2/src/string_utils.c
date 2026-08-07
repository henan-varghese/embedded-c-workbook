#include <stdio.h>
#include "string_utils.h"

StringStatus characterCount(const char *str, int *count)
{
    if (str == NULL || count == NULL)
    {
        return STR_NULL_POINTER;
    }

    *count = 0;

    while (str[*count] != '\0')
    {
        (*count)++;
    }

    return STR_OK;
}

StringStatus reverseString(const char *str, char *result)
{
    if (str == NULL || result == NULL)
    {
        return STR_NULL_POINTER;
    }

    int length = 0;

    while (str[length] != '\0')
    {
        length++;
    }

    int j = 0;

    for (int i = length - 1; i >= 0; i--)
    {
        result[j++] = str[i];
    }

    result[j] = '\0';

    return STR_OK;
}

StringStatus toUpperCase(char *str)
{
    if (str == NULL)
    {
        return STR_NULL_POINTER;
    }

    int i = 0;

    while (str[i] != '\0')
    {
        if (str[i] >= 'a' && str[i] <= 'z')
        {
            str[i] = str[i] - 32;
        }

        i++;
    }

    return STR_OK;
}

StringStatus toLowerCase(char *str)
{
    if (str == NULL)
    {
        return STR_NULL_POINTER;
    }

    int i = 0;

    while (str[i] != '\0')
    {
        if (str[i] >= 'A' && str[i] <= 'Z')
        {
            str[i] = str[i] + 32;
        }

        i++;
    }

    return STR_OK;
}

StringStatus palindromeCheck(const char *str, int *result)
{
    if (str == NULL || result == NULL)
    {
        return STR_NULL_POINTER;
    }

    int length = 0;

    while (str[length] != '\0')
    {
        length++;
    }

    *result = 1;

    for (int i = 0; i < length / 2; i++)
    {
        if (str[i] != str[length - 1 - i])
        {
            *result = 0;
            break;
        }
    }

    return STR_OK;
}
