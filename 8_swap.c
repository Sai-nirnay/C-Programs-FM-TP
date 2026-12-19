#include <stdio.h>

int main() {
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int nums[n];
    int *ptr = nums;
    printf("Enter %d integers: ", n);
    for (int i =0; i < n; i++){
        scanf("%d", ptr + i);
    }

    for (int i = 0; i < n - 1; i+=2){
        int temp = *(ptr + i);
        *(ptr + i) = *(ptr + i + 1);
        *(ptr + i + 1) = temp;
    }

    printf("Array after swapping adjacent elements: ");
    for (int i = 0; i < n; i++){
        printf("%d ", nums[i]);
    }

    return 0;
}
