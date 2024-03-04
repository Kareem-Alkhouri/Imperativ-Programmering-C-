#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int value;
    struct Node *next;
} Node;

typedef struct LinkedList {
    Node *start;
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

void insertFront(LinkedList *list, int value) {
    Node *newNode = createNode(value);
    newNode->next = list->start;
    list->start = newNode;
    list->count++;
}

void displayList(LinkedList *list) {
    Node *current = list->start;
    while (current != NULL) {
        printf("%d ", current->value);
        current = current->next;
    }
    printf("\n");
}

int main(int argc, char **argv) {
    LinkedList myList;
    myList.start = NULL;
    myList.count = 0;

    for (int i = 1; i < argc; i++) {
        int value = atoi(argv[i]);
        insertFront(&myList, value);
    }

    displayList(&myList);

    return 0;
}
