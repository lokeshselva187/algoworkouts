#include <stdio.h>

int main() {
    int n, i, value, j;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n + 1];

    printf("Enter array elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter index: ");
    scanf("%d", &i);

    printf("Enter value: ");
    scanf("%d", &value);

    if (i < 0 || i > n) {
        printf("Invalid index");
        return 0;
    }

    for (j = n; j > i; j--) {
        arr[j] = arr[j - 1];
    }

    arr[i] = value;

    printf("Updated array: ");
    for (j = 0; j <= n; j++) {
        printf("%d ", arr[j]);
    }

    return 0;
}