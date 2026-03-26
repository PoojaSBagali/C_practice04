/*Question 4 : Write a function, int countBits(w,value) that counts and 
returns the bits of w that are set to value. Assume w is a 32-bit unsigned int 
and value can be 0 or 1.*/

#include <stdio.h>

int countBits(unsigned int w, int value) {
    int count = 0;
    for (int i = 0; i < 32; i++) {
        int bit = (w >> i) & 1;
        if (bit == value) count++;
    }
    return count;
}

int main() {
    unsigned int w;
    int value;
    printf("Enter the unsigned int: ");
    scanf("%u", &w);
    printf("Enter the value [0/1]: ");
    scanf("%d",&value);
    printf("%d\n", countBits(w, value));
    return 0;
}
