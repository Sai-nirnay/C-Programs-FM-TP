#include <stdio.h>

int main() {
    int n;
    printf("Enter size N of the N x N matrix: ");
    scanf("%d", &n);

    int mat[n][n];
    printf("Enter elements of the matrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &mat[i][j]);
        }
    }
    int temp0, temp;
    //Transposing matrix
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            temp0 = mat[i][j];
            mat[i][j] = mat[j][i];
            mat[j][i] = temp0;
        }
    }
    //Reversing each row
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n/2; j++) {
            temp = mat[i][j];
            mat[i][j] = mat[i][n-1-j];
            mat[i][n-1-j] = temp;
        }
    }

    printf("Matrix rotated 90 degrees clockwise:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }

    return 0;
}