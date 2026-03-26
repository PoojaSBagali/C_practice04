/*Question 3 : Write a function which accepts a 2D array of integers and its size 
as arguments and displays the elements of middle row and the elements of middle column.*/

#include <stdio.h>

int main() {
    int n, a[20][20];
    printf("Enter size of square matrix: ");
    scanf("%d", &n);

    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            scanf("%d", &a[i][j]);

    int mid = n / 2;

    printf("Middle Row: ");
    for(int j=0;j<n;j++)
        printf("%d ", a[mid][j]);
    printf("\n");

    printf("Middle Column: ");
    for(int i=0;i<n;i++)
        printf("%d ", a[i][mid]);

    return 0;
}
