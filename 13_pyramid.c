#include <stdio.h>

int main() {
    int n;
    printf("Enter number of rows: ");
    scanf("%d", &n);
    if (n>=0) {
        for (int i = 1; i <= n; i++) {
            for (int space = 1; space <= n-i; space++) {
                printf(" ");
            }
            for (int star = 1; star <= i ; star++) {
                printf("* ");
            }
            printf("\n");
        }
    }
    else {
        n = -n;
        for (int i = n; i >= 1; i--) {
            for (int space = 0; space < n - i; space++) {
                printf(" ");
            }
            for (int star = i; star >= 1; star--) {
                printf("* ");
            }
            printf("\n");
        }
    }

    return 0;
}
