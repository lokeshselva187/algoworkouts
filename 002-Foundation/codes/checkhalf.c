#include <stdio.h>

int main(){
    int n;
    printf("Enter the value of n: ");
    scanf("%d",&n);

    int count = 0;
    while (n>1){
        n = n/2;
        count++;
    }

    printf("n can be halved %d times to reach 1\n", count);
    return 0;
}