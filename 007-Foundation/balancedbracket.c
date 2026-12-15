#include <stdio.h>
#include <string.h>
char stack[100];
int top = -1;
void push(char ch) {
    stack[++top] = ch;
}
char pop() {
    return stack[top--];
}
int isBalanced(char str[]) {
    int i;
    for (i = 0; str[i] != '\0'; i++) {

        if (str[i] == '(' || str[i] == '{' || str[i] == '[') {
            push(str[i]);
        }

        else if (str[i] == ')' || str[i] == '}' || str[i] == ']') {

            if (top == -1)
                return 0;

            char ch = pop();

            if ((str[i] == ')' && ch != '(') ||
                (str[i] == '}' && ch != '{') ||
                (str[i] == ']' && ch != '[')) {
                return 0;
            }
        }
    }
    return top == -1;
}
int main() {
    char str[100];
    printf("Enter brackets: ");
    scanf("%99s", str);
    top = -1;
    if (isBalanced(str))
        printf("Balanced Brackets\n");
    else
        printf("Not Balanced\n");

    return 0;
}
