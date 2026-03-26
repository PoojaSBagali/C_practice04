/*
Question 4 : Write a Program to copy the content of one file to another.
*/

#include <stdio.h>

int main() {
    FILE *fp1, *fp2;
    char ch;

    fp1 = fopen("source.txt", "r");    // file to read
    fp2 = fopen("destination.txt", "w"); // file to write

    if (fp1 == NULL || fp2 == NULL) {
        printf("Error opening files!");
        return 0;
    }

    while ((ch = fgetc(fp1)) != EOF)
        fputc(ch, fp2);

    fclose(fp1);
    fclose(fp2);

    printf("File copied successfully.\n");
    return 0;
}
