#include <stdio.h>

int main() {
    int n, k, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter array elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter k: ");
    scanf("%d", &k);

    if (n > 0) {
        k = k % n;

        int temp[k];

        for (i = 0; i < k; i++) {
            temp[i] = arr[n - k + i];
        }

        for (i = n - 1; i >= k; i--) {
            arr[i] = arr[i - k];
        }

        for (i = 0; i < k; i++) {
            arr[i] = temp[i];
        }
    }

    printf("Rotated array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}