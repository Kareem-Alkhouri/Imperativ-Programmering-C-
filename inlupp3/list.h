#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
  int data;
  struct Node *next;
} Node;

typedef struct list {
  Node *head;
  int size;
} int_list;

int push_front(int_list *list, int data);

void printNode(Node *node);

int add_after(int_list *list, int data);

void print_list(int_list *list);
