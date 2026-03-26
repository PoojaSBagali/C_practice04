/*Question 3 : Write a function that prints an unsigned integer in 
its hexadecimal representation(without using %x)*/

#include <stdio.h>

void printHex(unsigned int n) {
    char hexDigits[] = "0123456789ABCDEF";

    printf("Hex: ");
    for (int i = 7; i >= 0; i--) {
        unsigned int shift = i * 4;
        unsigned int digit = (n >> shift) & 0xF;
        printf("%c", hexDigits[digit]);
    }
    printf("\n");
}

int main() {
    unsigned int n;
    printf("Enter number: ");
    scanf("%u", &n);
    printHex(n);
    return 0;
}
