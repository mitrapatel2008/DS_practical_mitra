#include <stdio.h>
#define MAX 10

void readMatrix(int m[MAX][MAX], int r, int c, char name) {
    int i, j;
    printf("Enter elements of matrix %c:\n", name);
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &m[i][j]);
}

void displayMatrix(int m[MAX][MAX], int r, int c) {
    int i, j;
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++)
            printf("%d ", m[i][j]);
        printf("\n");
    }
}

void addMatrix(int a[MAX][MAX], int b[MAX][MAX], int res[MAX][MAX], int r, int c) {
    int i, j;
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            res[i][j] = a[i][j] + b[i][j];
}

void subMatrix(int a[MAX][MAX], int b[MAX][MAX], int res[MAX][MAX], int r, int c) {
    int i, j;
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            res[i][j] = a[i][j] - b[i][j];
}

void mulMatrix(int a[MAX][MAX], int b[MAX][MAX], int res[MAX][MAX], int r1, int c1, int c2) {
    int i, j, k;
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            res[i][j] = 0;
            for (k = 0; k < c1; k++)
                res[i][j] += a[i][k] * b[k][j];
        }
    }
}

int main() {
    int A[MAX][MAX], B[MAX][MAX], R[MAX][MAX];
    int r1, c1, r2, c2;

    printf("Enter Rows and Columns of matrix A: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter Rows and Columns of matrix B: ");
    scanf("%d %d", &r2, &c2);

    if (r1 > MAX || c1 > MAX || r2 > MAX || c2 > MAX) {
        printf("Size should not exceed %d\n", MAX);
        return 1;
    }

    readMatrix(A, r1, c1, 'A');
    readMatrix(B, r2, c2, 'B');

    printf("\nMatrix A:\n");
    displayMatrix(A, r1, c1);
    printf("\nMatrix B:\n");
    displayMatrix(B, r2, c2);

    if (r1 == r2 && c1 == c2) {
        addMatrix(A, B, R, r1, c1);
        printf("\nA + B:\n");
        displayMatrix(R, r1, c1);

        subMatrix(A, B, R, r1, c1);
        printf("\nA - B:\n");
        displayMatrix(R, r1, c1);
    } else {
        printf("\nAddition and subtraction not possible (Sizes differ)\n");
    }

    if (c1 == r2) {
        mulMatrix(A, B, R, r1, c1, c2);
        printf("\nA * B:\n");
        displayMatrix(R, r1, c2);
    } else {
        printf("\nMultiplication not possible (Columns of A != Rows of B)\n");
    }

    return 0;
}