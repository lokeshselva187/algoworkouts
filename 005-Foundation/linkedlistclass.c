#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node *next;
};

struct LinkedList {
    struct Node *head;
};

int main(){
    struct LinkedList list;
    list.head = NULL;

    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));

    newNode->data = 10;
    newNode->next = NULL;

    list.head = newNode;

    printf("Linked List: ");

    struct Node *temp = list.head;

    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL");

    free(newNode);
    return 0;
}