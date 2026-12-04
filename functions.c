
#define _CRT_SECURE_NO_WARNINGS

#include "functions.h"
#include <stdio.h>
#include <ctype.h>

void CreateBIN(const char* filename)
{
    FILE* file = fopen(filename, "wb");

    if (file == NULL)
    {
        printf("Cannot create file.\n");
        return;
    }

    char line[1024];

    printf("Enter text to write to the binary file:\n");

    if (fgets(line, sizeof(line), stdin) != NULL)
    {
        for (int i = 0; line[i] != '\0'; i++)
        {
            if (line[i] == '\n')
                break;

            fwrite(&line[i], sizeof(char), 1, file);
        }
    }

    fclose(file);
}

void ProcessBIN(const char* source, const char* destination)
{
    FILE* input = fopen(source, "rb");

    if (input == NULL)
    {
        printf("Cannot open source file.\n");
        return;
    }

    FILE* output = fopen(destination, "wb");

    if (output == NULL)
    {
        printf("Cannot create destination file.\n");
        fclose(input);
        return;
    }

    int current = fgetc(input);
    int next;

    while (current != EOF)
    {
        next = fgetc(input);

        if (next != EOF && isdigit((unsigned char)next))
        {
            char ch = (char)current;
            fwrite(&ch, sizeof(char), 1, output);
        }

        current = next;
    }

    fclose(input);
    fclose(output);
}

void PrintBIN(const char* filename)
{
    FILE* file = fopen(filename, "rb");

    if (file == NULL)
    {
        printf("Cannot open file.\n");
        return;
    }

    int ch;

    while ((ch = fgetc(file)) != EOF)
    {
        putchar(ch);
    }

    putchar('\n');
    fclose(file);
}
