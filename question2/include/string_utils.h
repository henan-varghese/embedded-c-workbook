#ifndef STRING_UTILS_H
#define STRING_UTILS_H

typedef enum
{
    STR_OK = 0,
    STR_NULL_POINTER
} StringStatus;

typedef enum
{
    STATE_COUNT,
    STATE_REVERSE,
    STATE_UPPER,
    STATE_LOWER,
    STATE_PALINDROME,
    STATE_EXIT
} State;

StringStatus characterCount(const char *str, int *count);
StringStatus reverseString(const char *str, char *result);
StringStatus toUpperCase(char *str);
StringStatus toLowerCase(char *str);
StringStatus palindromeCheck(const char *str, int *result);

#endif
