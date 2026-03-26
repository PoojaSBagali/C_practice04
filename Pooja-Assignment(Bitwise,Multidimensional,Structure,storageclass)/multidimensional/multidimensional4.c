/*Question 4 : Write a program to rearrange positive & negative numbers. Input 'n' no. of 
elements in an array and rearrange them, store all positive numbers after negatives.*/

#include <stdio.h>

int main() {
    int n, a[100], res[100], k=0;
    printf("Enter the number of elments: ");
    scanf("%d",&n);

    for(int i=0;i<n;i++) scanf("%d",&a[i]);

    for(int i=0;i<n;i++)
        if(a[i] < 0) res[k++] = a[i];

    for(int i=0;i<n;i++)
        if(a[i] >= 0) res[k++] = a[i];
    
    printf("Rearranged array:\n");
    for(int i=0;i<n;i++)
        printf("%d ",res[i]);

    return 0;
}
