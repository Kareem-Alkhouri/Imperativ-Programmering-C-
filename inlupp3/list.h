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

double push_front(int_list *list, int data);

double add_after(int_list *list, int data);

void print_list(int_list *list);
