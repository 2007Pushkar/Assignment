#include <stdio.h>

int main() {
    int n, i, j, k;
    int a[10][10], b[10][10], sum[10][10];
    int saddle_found = 0;

    printf("Enter order of square matrix (n x n): ");
    scanf("%d", &n);

    printf("\nEnter elements of Matrix A:\n");
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    printf("\nEnter elements of Matrix B:\n");
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            scanf("%d", &b[i][j]);

    // Addition
    printf("\nMatrix Addition (A + B):\n");
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }

    // Saddle Point (for Matrix A)
    printf("\nSaddle Point(s) in Matrix A:\n");
    for(i = 0; i < n; i++) {
        int min = a[i][0], col = 0;
        for(j = 1; j < n; j++) {
            if(a[i][j] < min) {
                min = a[i][j];
                col = j;
            }
        }

        int isSaddle = 1;
        for(k = 0; k < n; k++) {
            if(a[k][col] > min) {
                isSaddle = 0;
                break;
            }
        }

        if(isSaddle) {
            printf("%d at position (%d, %d)\n", min, i, col);
            saddle_found = 1;
        }
    }

    if(!saddle_found)
        printf("No Saddle Point found\n");

    // Inverse (only for 2x2 matrix)
    if(n == 2) {
        float det = (a[0][0]*a[1][1]) - (a[0][1]*a[1][0]);

        if(det != 0) {
            printf("\nInverse of Matrix A:\n");
            printf("%.2f %.2f\n", a[1][1]/det, -a[0][1]/det);
            printf("%.2f %.2f\n", -a[1][0]/det, a[0][0]/det);
        } else {
            printf("\nInverse does not exist (Determinant = 0)\n");
        }
    } else {
        printf("\nInverse only implemented for 2x2 matrix\n");
    }

    // Magic Square Check (for Matrix A)
    int magic = 1, sum_row, sum_col, diag1 = 0, diag2 = 0;

    sum_row = 0;
    for(j = 0; j < n; j++)
        sum_row += a[0][j];

    for(i = 0; i < n; i++) {
        sum_col = 0;
        for(j = 0; j < n; j++)
            sum_col += a[i][j];

        if(sum_col != sum_row)
            magic = 0;
    }

    for(j = 0; j < n; j++) {
        sum_col = 0;
        for(i = 0; i < n; i++)
            sum_col += a[i][j];

        if(sum_col != sum_row)
            magic = 0;
    }

    for(i = 0; i < n; i++) {
        diag1 += a[i][i];
        diag2 += a[i][n-i-1];
    }

    if(diag1 != sum_row || diag2 != sum_row)
        magic = 0;

    if(magic)
        printf("\nMatrix A is a Magic Square\n");
    else
        printf("\nMatrix A is NOT a Magic Square\n");

    return 0;
}