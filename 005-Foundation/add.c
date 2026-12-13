#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct LinkedList {
    struct Node *head;
};

void append(struct LinkedList *list, int value) {
    struct Node *newNode = malloc(sizeof(struct Node));

    newNode->data = value;
    newNode->next = NULL;

    if (list->head == NULL) {
        list->head = newNode;
        return;
    }

    struct Node *temp = list->head;

    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = newNode;
}

void prepend(struct LinkedList *list, int value) {
    struct Node *newNode = malloc(sizeof(struct Node));

    newNode->data = value;
    newNode->next = list->head;

    list->head = newNode;
}

void delete(struct LinkedList *list, int value) {
    struct Node *temp = list->head;
    struct Node *prev = NULL;

    while (temp != NULL && temp->data != value) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Value not found!\n");
        return;
    }

    if (prev == NULL) {
        list->head = temp->next;
    } else {
        prev->next = temp->next;
    }

    free(temp);
}

void display(struct LinkedList *list) {
    struct Node *temp = list->head;

    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main() {
    struct LinkedList list;
    list.head = NULL;

    append(&list, 10);
    append(&list, 20);
    append(&list, 30);

    printf("Original List: ");
    display(&list);

    prepend(&list, 5);

    printf("After Prepend: ");
    display(&list);

    delete(&list, 20);

    printf("After Delete: ");
    display(&list);

    while (list.head != NULL) {
        struct Node *temp = list.head;
        list.head = list.head->next;
        free(temp);
    }

    return 0;
}
