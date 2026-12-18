#include <stdio.h>
int main() {
    int arr[] = {5, 2, 4, 9, 3, 7, 6, 8, 1};
    int len = sizeof(arr) / sizeof(arr[0]);

    for (int i = 1; i < len; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }

    printf("Sorted array: ");
    for (int i = 0; i < len; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}
