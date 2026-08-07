#ifndef MENU_H
#define MENU_H

typedef enum
{
    CALCULATOR = 1,
    PRIME_GENERATOR,
    MATRIX_OPERATION,
    SUBSTRING_SEARCH,
    STRING_UTILITY,
    EXIT

} Menu;

void calculator(void);
void primeGenerator(void);
void matrixOperation(void);
void substringSearch(void);
void stringUtility(void);

#endif
