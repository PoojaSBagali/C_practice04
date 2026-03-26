/*Question 2 : Write user defined methods for square matrix to calculate
			(a)Left diagonal sum
			(b)Right diagonal sum
			(c)Sum of each Row
			(d)Sum of each Column
*/

#include <stdio.h>

void leftDiagonal(int a[][10], int n) {
    int s = 0;
    for(int i=0;i<n;i++)
        s += a[i][i];
    printf("Left diagonal sum = %d\n", s);
}

void rightDiagonal(int a[][10], int n) {
    int s = 0;
    for(int i=0;i<n;i++)
        s += a[i][n-i-1];
    printf("Right diagonal sum = %d\n", s);
}

void rowSum(int a[][10], int n) {
    for(int i=0;i<n;i++) {
        int s = 0;
        for(int j=0;j<n;j++)
            s += a[i][j];
        printf("Row %d sum = %d\n", i+1, s);
    }
}

void colSum(int a[][10], int n) {
    for(int j=0;j<n;j++) {
        int s = 0;
        for(int i=0;i<n;i++)
            s += a[i][j];
        printf("Column %d sum = %d\n", j+1, s);
    }
}

int main() {
    int n, a[10][10];
    printf("Enter size of square matrix: ");
    scanf("%d", &n);

    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            scanf("%d", &a[i][j]);

    leftDiagonal(a, n);
    rightDiagonal(a, n);
    rowSum(a, n);
    colSum(a, n);

    return 0;
}
