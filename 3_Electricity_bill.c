#include <stdio.h>

int main() {
    int units;
    float bill = 0.0;
    printf("Enter total electricity units consumed: ");
    scanf("%d", &units);

    if (units > 300) {
        bill = (100 * 5.0) + (200 * 8.0) + ((units - 300) * 10.0);
    } 
    else if (units <= 300) {
        bill = (100 * 5.0) + ((units - 100) * 8.0);
    } 
    else {
        bill = units* 5.0;
    }
    printf("Total Electricity Bill = Rs. %.2f\n", bill);
    return 0;
}