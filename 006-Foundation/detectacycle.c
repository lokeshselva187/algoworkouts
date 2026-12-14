#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int detectCycle(struct Node *head) {
    struct Node *slow = head;
    struct Node *fast = head;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast) {
            return 1;
        }
    }

    return 0;
}

int main() {
    struct Node *head = NULL;
    struct Node *temp, *newNode;
    int n, value, choice;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        newNode = malloc(sizeof(struct Node));

        printf("Enter value: ");
        scanf("%d", &value);

        newNode->data = value;
        newNode->next = NULL;

        if (head == NULL) {
            head = newNode;
        } else {
            temp = head;

            while (temp->next != NULL) {
                temp = temp->next;
            }

            temp->next = newNode;
        }
    }

    printf("Create a cycle? (1 = Yes, 0 = No): ");
    scanf("%d", &choice);

    if (choice == 1 && head != NULL) {
        temp = head;

        while (temp->next != NULL) {
            temp = temp->next;
        }

        temp->next = head;
    }

    if (detectCycle(head)) {
        printf("Cycle detected!\n");
    } else {
        printf("No cycle detected.\n");
    }

    return 0;
}
