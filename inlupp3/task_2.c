#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int value;
    struct Node *next;
} Node;

typedef struct LinkedList {
    Node *head;
    int count;
} LinkedList;

Node* createNode(int value) {
    Node *node = (Node*)malloc(sizeof(Node));
    if (node == NULL) {
        perror("Memory allocation failed");
        exit(EXIT_FAILURE);
    }
    node->value = value;
    node->next = NULL;
    return node;
}

void insertLast(LinkedList *list, int value) {
    Node *newNode = createNode(value);
    if (list->head == NULL) {
        list->head = newNode;
    } else {
        Node *current = list->head;
        while (current->next != NULL) {
            current = current->next;
        }
        current->next = newNode;
    }
    list->count++;
}

void printLinkedList(LinkedList *list) {
    Node *current = list->head;
    while (current != NULL) {
        printf("%d ", current->value);
        current = current->next;
    }
    printf("\n");
}

int main(int argc, char **argv) {
    LinkedList myList;
    myList.head = NULL;
    myList.count = 0;

    for (int i = 1; i < argc; i++) {
        int value = atoi(argv[i]);
        insertLast(&myList, value);
    }

    printLinkedList(&myList);

    return 0;
}
