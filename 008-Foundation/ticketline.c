#include <stdio.h>

int queue[100];
int front = -1, rear = -1;  

void enqueue(int person) {
    if (rear == 99) {
        printf("Queue is full\n");
        return;
    }

    if (front == -1) {
        front = 0;
    }

    rear++;
    queue[rear] = person;

    printf("Person %d joined the line\n", person);
}

void dequeue() {
    if (front == -1 || front > rear) {
        printf("No people in the line\n");
        return;
    }

    printf("Person %d got the ticket\n", queue[front]);
    front++;
}

void display() {
    if (front == -1 || front > rear) {
        printf("Line is empty\n");
        return;
    }

    printf("People in line: ");

    for (int i = front; i <= rear; i++) {
        printf("%d ", queue[i]);
    }

    printf("\n");
}

int main() {
    int n, person;

    printf("Enter number of people: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Enter person ID: ");
        scanf("%d", &person);
        enqueue(person);
    }

    display();

    printf("\nTicket Counter:\n");

    while (front != -1 && front <= rear) {
        dequeue();
    }

    display();

    return 0;
}