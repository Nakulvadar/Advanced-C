#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *fptr;
    char ch;

    fptr = fopen("temp.txt", "r");
    if (fptr == NULL)
    {
        printf("File does not exist.\n");
        return 0;
    }

    printf("File content:\n");

    // Read file character by character
    while ((ch = fgetc(fptr)) != EOF)
    {
        putchar(ch);  // print to stdout
    }

    fclose(fptr);
    return 0;
}
