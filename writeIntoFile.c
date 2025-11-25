#include <stdio.h>

void main()
{
    FILE *filePointer;

    filePointer = fopen("writeHere.txt", "w");

    fprintf(filePointer, "I am not blank!");
    fclose(filePointer);
}