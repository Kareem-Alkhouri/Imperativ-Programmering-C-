#include <stdio.h>
#include <stdlib.h>

typedef struct node {
  int data;
  struct node *next;
} node;

typedef struct list {
  node *head;
  int size;
} list;

int push_front(list *list, int data);

void printNode(node *node);

int add_after(list *list, int data);
