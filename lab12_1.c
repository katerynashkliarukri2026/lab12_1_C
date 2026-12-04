
#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <string.h>
#include "functions.h"

int main(void)
{
    char source[256];
    char destination[256];

    printf("Enter source file name: ");
    if (fgets(source, sizeof(source), stdin) == NULL)
        return 1;

    source[strcspn(source, "\n")] = '\0';

    printf("Enter destination file name: ");
    if (fgets(destination, sizeof(destination), stdin) == NULL)
        return 1;

    destination[strcspn(destination, "\n")] = '\0';

    CreateBIN(source);

    printf("\nSource file contents:\n");
    PrintBIN(source);

    ProcessBIN(source, destination);

    printf("\nResulting file contents:\n");
    PrintBIN(destination);

    return 0;
}
