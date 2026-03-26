//Question 5 : Find the sum of 67 + (-32) using bitwise addition. 

#include <stdio.h>

int bitAdd(int a, int b) {
    while (b != 0) {
        int carry = a & b;
        a = a ^ b;
        b = carry << 1;
    }
    return a;
}

int main() {
    int a = 67;
    int b = -32;
    int sum = bitAdd(a, b);
    printf("%d\n", sum);
    return 0;
}
