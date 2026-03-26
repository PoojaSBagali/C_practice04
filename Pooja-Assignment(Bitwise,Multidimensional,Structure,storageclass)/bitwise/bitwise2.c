/*Question 2 : Explain how you can use the bit operators to see if a number is a power of 2. 
Write a function, int countBits(w,value) that counts and returns the bits of w 
that are set to value. Assume w is a 32-bit unsigned int and value can be 0 or 1. */

#include <stdio.h>

int isPowerOf2(unsigned int n) {
    if (n == 0) return 0;
    return (n & (n - 1)) == 0;
}

int countBits(unsigned int w, int value) {
    int count = 0;
    for (int i = 0; i < 32; i++) {
        int bit = (w >> i) & 1;
        if (bit == value) count++;
    }
    return count;
}

int main() {
    unsigned int n,value;
    printf("Enter the unsidgned int:");
    scanf("%u", &n);
    printf("Enter the value to counted [0/1]:");
    scanf("%d",&value);
    printf("%d\n", isPowerOf2(n));
    printf("%d\n", countBits(n,value));
    return 0;
}
