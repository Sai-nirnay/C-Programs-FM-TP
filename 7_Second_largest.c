#include <stdio.h>

int main() {
    int nums[] = {12, 35, 1, 10, 34, 1};
    int n = sizeof(nums)/sizeof(nums[0]);
    if (n < 2) {
        printf("Error\n");
        return 0;
    }
    int *p = &nums[0];
    int l = *p;
    int sl = 0;
    for (int i = 1; i < n; i++) {
        int val = *(p + i);
        if (val > l) {
            sl = l;
            l = val;
        } 
        else if (val > sl) {
            sl = val;
        }
    }
    printf("Second largest element in the array is: %d\n", sl);
    return 0;
}