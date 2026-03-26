//Question 5 : Write a program to find determinant of a matrix.

#include <stdio.h>

int determinant(int a[10][10], int n) {
    if (n == 1)
        return a[0][0];

    if (n == 2)
        return a[0][0]*a[1][1] - a[0][1]*a[1][0];

    int temp[10][10], sign = 1, det = 0;

    for (int col = 0; col < n; col++) {
        int r = 0, c = 0;

        for (int i = 1; i < n; i++) {
            c = 0;
            for (int j = 0; j < n; j++) {
                if (j == col) continue;
                temp[r][c++] = a[i][j];
            }
            r++;
        }

        det += sign * a[0][col] * determinant(temp, n - 1);
        sign = -sign;
    }

    return det;
}

int main() {
    int n, a[10][10];

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    printf("%d\n", determinant(a, n));

    return 0;
}
