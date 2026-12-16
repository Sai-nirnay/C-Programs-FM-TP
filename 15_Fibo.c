#include <stdio.h>

int fibo(int n) {
    if (n <= 0)
        return 0;
    if (n == 1)
        return 1;
    return fibo(n - 1) + fibo(n - 2);
}
int main() {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Enter a non negative int.\n");
    } else {
        printf("Fibonacci term %d = %d\n", n, fibo(n));
    }
    return 0;
}