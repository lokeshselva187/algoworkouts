#include <stdio.h>

int stack1[100], stack2[100];
int top1 = -1, top2 = -1;

void enqueue(int value) {
    if (top1 == 99) {
        printf("Queue is full\n");
        return;
    }

    stack1[++top1] = value;
    printf("%d inserted\n", value);
}

void dequeue() {
    if (top1 == -1 && top2 == -1) {
        printf("Queue is empty\n");
        return;
    }

    if (top2 == -1) {
        while (top1 != -1) {
            stack2[++top2] = stack1[top1--];
        }
    }

    printf("%d removed\n", stack2[top2--]);
}

void display() {
    if (top1 == -1 && top2 == -1) {
        printf("Queue is empty\n");
        return;
    }

    printf("Queue: ");

    for (int i = top2; i >= 0; i--) {
        printf("%d ", stack2[i]);
    }

    for (int i = 0; i <= top1; i++) {
        printf("%d ", stack1[i]);
    }

    printf("\n");
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);

    display();

    dequeue();

    display();

    enqueue(40);

    display();

    dequeue();

    display();

    return 0;
}