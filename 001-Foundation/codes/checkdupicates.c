#include <stdio.h>

int main(){
    int n;
    printf("Enter the number of elements in the array: ");
    scanf("%d",&n);
    int arr[n];
    printf("\nEnter the elements: \n");
    for(int i = 0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("The duplicate elements are: ");
    for(int i=0;i<n;i++){
        for(int j = i+1; j<n; j++){
            if (arr[i]==arr[j]){
                printf("%d ",arr[i]);
            }
        }
    }
    return 0;
}