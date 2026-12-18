#include <stdio.h>
int main() {
    int arr[] = {5, 2, 4, 9, 3, 7, 6, 8, 1};
    int len = sizeof(arr) / sizeof(arr[0]);

    for (int i = len - 1; i > 0; i--) {
        for (int j = 0; j < i; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    printf("Sorted array: ");
    for (int i = 0; i < len; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}
