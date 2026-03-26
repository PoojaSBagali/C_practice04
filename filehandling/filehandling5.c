/*
Question 5 : Write a Program to count the vowels, constant, spaces, tabs, special symbols and number of lines in a file.
*/

#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *fp;
    char ch;
    int vowels = 0, consonants = 0, spaces = 0, tabs = 0;
    int specials = 0, lines = 0;

    fp = fopen("input.txt", "r");
    if (fp == NULL) {
        printf("Error opening file!");
        return 0;
    }

    while ((ch = fgetc(fp)) != EOF) {
        if (ch == '\n')
            lines++;

        if (ch == ' ')
            spaces++;
        else if (ch == '\t')
            tabs++;
        else if (isalpha(ch)) {     // check alphabet
            ch = tolower(ch);
            if (ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u')
                vowels++;
            else
                consonants++;
        }
        else if (!isdigit(ch))
            specials++;
    }

    fclose(fp);

    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
    printf("Spaces: %d\n", spaces);
    printf("Tabs: %d\n", tabs);
    printf("Special Symbols: %d\n", specials);
    printf("Number of Lines: %d\n", lines + 1);
    
    return 0;
}
