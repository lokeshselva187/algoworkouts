#include <stdio.h>
#include <string.h>

int main() {
    char str[1000];
    int frequency[256] = {0};

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (int i = 0; str[i] != '\0'; i++) {
        frequency[(unsigned char)str[i]]++;
    }

    int found = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] != '\n' && frequency[(unsigned char)str[i]] == 1) {
            printf("First non-repeating character: %c\n", str[i]);
            found = 1;
            break;
        }
    }

    if (found == 0) {
        printf("No non-repeating character found\n");
    }

    return 0;
}
