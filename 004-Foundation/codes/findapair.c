#include <stdio.h>

int main() {
    int n, target;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter sorted array elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter target sum: ");
    scanf("%d", &target);

    int left = 0;
    int right = n - 1;
    int found = 0;

    while (left < right) {
        int sum = arr[left] + arr[right];

        if (sum == target) {
            printf("Pair found: %d and %d", arr[left], arr[right]);
            found = 1;
            break;
        }
        else if (sum < target) {
            left++;
        }
        else {
            right--;
        }
    }

    if (found == 0) {
        printf("No pair found");
    }

    return 0;
}
