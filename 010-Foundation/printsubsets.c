#include <stdio.h>

void subsets(int arr[], int n, int index, int result[], int size)
{
    if (index == n)
    {
        printf("{ ");
        for (int i = 0; i < size; i++)
            printf("%d ", result[i]);
        printf("}\n");
        return;
    }

    result[size] = arr[index];
    subsets(arr, n, index + 1, result, size + 1);

    subsets(arr, n, index + 1, result, size);
}

int main()
{
    int arr[] = {1, 2, 3};
    int result[3];

    subsets(arr, 3, 0, result, 0);

    return 0;
}