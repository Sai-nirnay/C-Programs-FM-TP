#include <stdio.h>

int main() {
    int mat[4][4];
    int total_sum = 0, main_dia = 0, second_dia = 0;

    printf("Enter elements of the 4x4 matrix:\n");
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            scanf("%d", &mat[i][j]);
        }
    }

    printf("\n4x4 Matrix:\n");
    for (int i = 0; i < 4; i++){
        for (int j = 0; j < 4; j++){
            printf("%4d ", mat[i][j]);
            total_sum += mat[i][j];
            if (i == j){
                main_dia += mat[i][j];
            }
            if (i + j == 3){
                second_dia += mat[i][j];
            }
        }
        printf("\n");
    }

    printf("\nSum of all elements: %d\n", total_sum);
    printf("Sum of primary diagonal: %d\n", main_dia);
    printf("Sum of secondary diagonal: %d\n", second_dia);

    return 0;
}