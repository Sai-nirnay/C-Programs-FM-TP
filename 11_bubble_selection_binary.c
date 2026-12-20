#include <stdio.h>

int bubble(int arr[], int n){
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++){
            if (arr[j] > arr[j + 1]){
                int t = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = t;
            }
        }
    }
    return 0;
}
int selection(int arr[], int n) {
    for (int i = 0; i < n - 1; i++){
        int id_min = i;
        for (int j = i + 1; j < n; j++){
            if (arr[j] < arr[id_min])
                id_min = j;
        }
        int t = arr[id_min];
        arr[id_min] = arr[i];
        arr[i] = t;
    }
    return 0;
}
int binary(int arr[], int n, int target){
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = (high + low) / 2;
        if (arr[mid] == target)
            return mid;
        else if (arr[mid] < target)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return 0;
}

int main() {
    int n, choice, target, arr[n];
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Choose sorting method:\n1 for Bubble Sort\n2 for Selection Sort\nEnter: ");
    scanf("%d", &choice);

    if (choice == 1) {
        bubble(arr, n);
    } else if (choice == 2) {
        selection(arr, n);
    } else {
        printf("Invalid choice.\n");
        return 0;
    }

    printf("Sorted array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\n Enter element to search: ");
    scanf("%d", &target);

    int index = binary(arr, n, target);
    printf("Element %d found at index %d (position %d).\n", target, index, index + 1);
    return 0;
}