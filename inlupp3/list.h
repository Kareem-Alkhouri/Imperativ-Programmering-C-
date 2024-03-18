#include <stdio.h>
#include <stdlib.h>

typedef struct node {
  int data;
  struct node *next;
} node_t;

typedef struct list {
  node_t *head;
  int size;
} int_list;

int push_front(int_list *list, int data);

void printNode(node_t *node);

int add_after(int_list *list, int data);
