#include <stdio.h>
#include "prime.h"

int isPrime(int num)
{
    if(num < 2)
    {
        return 0;
    }

    for(int i = 2; i < num; i++)
    {
        if(num % i == 0)
        {
            return 0;
        }
    }

    return 1;
}

void generatePrimes(int start, int end)
{
    printf("\nPrime Numbers:\n");

    for(int i = start; i <= end; i++)
    {
        if(isPrime(i))
        {
            printf("%d ", i);
        }
    }

    printf("\n");
}
