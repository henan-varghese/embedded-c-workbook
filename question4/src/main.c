#include <stdio.h>
#include "prime.h"

int main()
{
    int start;
    int end;

    printf("Enter starting value: ");
    scanf("%d", &start);

    printf("Enter ending value: ");
    scanf("%d", &end);

    generatePrimes(start, end);

    return 0;
}
