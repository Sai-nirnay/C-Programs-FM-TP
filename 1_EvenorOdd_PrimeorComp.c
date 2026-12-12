#include <stdio.h>

int main() {
    int a, b, c, sum, factors = 0;
    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);
    sum = a + b + c;
    printf("Sum = %d\n", sum);
    if (sum % 2 == 0)
        printf("%d is Even.\n", sum);
    else
        printf("%d is Odd.\n", sum);

    for (int i = 1; i <= sum; i++) {
        if (sum % i == 0) {
            factors++;
        }
    }
    if (factors == 2){
        printf("%d is Prime.\n", sum);
    }
    else if (factors > 2){
        printf("%d is Composite.\n", sum);
    }
    else{
        printf("%d is neither Prime nor Composite.\n", sum);
    }
    return 0;
}
