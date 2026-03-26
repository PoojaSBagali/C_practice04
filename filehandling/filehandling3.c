/*Question 3 : Write a Program to get/find total number of lines in a file in C. */

#include <stdio.h>

int main() {
    FILE *fp;
    char ch;
    int lines = 0;

    fp = fopen("input.txt", "r");   // file to read
    if (fp == NULL) {
        printf("Error opening file!");
        return 0;
    }

    while ((ch = fgetc(fp)) != EOF) {
        if (ch == '\n')
            lines++;
    }

    fclose(fp);

    printf("Total number of lines = %d\n", lines + 1); // last line without \n
    return 0;
}
