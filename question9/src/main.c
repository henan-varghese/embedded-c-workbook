#include <stdio.h>
#include "menu.h"

int main()
{
    int choice;

    do
    {
        printf("\n============================\n");
        printf("      STATE MENU\n");
        printf("============================\n");

        printf("1. Calculator\n");
        printf("2. Prime Generator\n");
        printf("3. Matrix Operation\n");
        printf("4. Substring Search\n");
        printf("5. String Utility\n");
        printf("6. Exit\n");

        printf("\nEnter Choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case CALCULATOR:
                calculator();
                break;

            case PRIME_GENERATOR:
                primeGenerator();
                break;

            case MATRIX_OPERATION:
                matrixOperation();
                break;

            case SUBSTRING_SEARCH:
                substringSearch();
                break;

            case STRING_UTILITY:
                stringUtility();
                break;

            case EXIT:
                printf("\nExiting Program...\n");
                break;

            default:
                printf("\nInvalid Choice!\n");
        }

    } while(choice != EXIT);

    return 0;
}
