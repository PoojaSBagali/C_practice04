/* Question 1 : Write a menu driven program to do following operation on two
dimensional array A of size m x n. You should use user-defined methods 
which accept 2-D array A, and its size m and n as arguments. The options are:
			(a)To input elements into matrix of size m x n
			(b)To display elements of matrix of size m x n
			(c)Sum of all elements of matrix of size m x n
			(d)To display row-wise sum of matrix of size m x n
			(e)To display column-wise sum of matrix of size m x n
			(f)To create transpose of matrix of size n x m 
*/

#include <stdio.h>

void input(int a[][10], int m, int n) {
    for(int i=0;i<m;i++)
        for(int j=0;j<n;j++)
            scanf("%d",&a[i][j]);
}

void display(int a[][10], int m, int n) {
    for(int i=0;i<m;i++) {
        for(int j=0;j<n;j++)
            printf("%d ",a[i][j]);
        printf("\n");
    }
}

int sumAll(int a[][10], int m, int n) {
    int s=0;
    for(int i=0;i<m;i++)
        for(int j=0;j<n;j++)
            s+=a[i][j];
    return s;
}

void rowSum(int a[][10], int m, int n) {
    for(int i=0;i<m;i++) {
        int s=0;
        for(int j=0;j<n;j++) s+=a[i][j];
        printf("%d\n",s);
    }
}

void colSum(int a[][10], int m, int n) {
    for(int j=0;j<n;j++) {
        int s=0;
        for(int i=0;i<m;i++) s+=a[i][j];
        printf("%d\n",s);
    }
}

void transpose(int a[][10], int m, int n) {
    for(int i=0;i<n;i++) {
        for(int j=0;j<m;j++)
            printf("%d ",a[j][i]);
        printf("\n");
    }
}

int main() {
    int a[10][10], m, n, ch;
    printf("Enter rows and columns: ");
    scanf("%d%d",&m,&n);

    do {
        printf("\n1 Input Matrix");
        printf("\n2 Display Matrix");
        printf("\n3 Sum of all elements");
        printf("\n4 Row-wise sum");
        printf("\n5 Column-wise sum");
        printf("\n6 Transpose");
        printf("\n7 Exit");
        printf("\nEnter choice: ");

        scanf("%d",&ch);

        if(ch==1) input(a,m,n);
        else if(ch==2) display(a,m,n);
        else if(ch==3) printf("%d\n",sumAll(a,m,n));
        else if(ch==4) rowSum(a,m,n);
        else if(ch==5) colSum(a,m,n);
        else if(ch==6) transpose(a,m,n);

    } while(ch!=7);

    return 0;
}

