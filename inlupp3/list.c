#include <stdio.h>
#include <stdlib.h>
#include "list.h"

int push_front(int_list *list, int data);
{
    Node *new_node = malloc(sizeof(Node));
    if (new_node == NULL)
    {
        return 0;
    }
    new_node->data = data;
    new_node-> next = list->head;
    list->head = new_node;
    list->size++;
    return 1;
}

int add_after(int_list *list, int data);
{
    Node *new_node = malloc(sizeof(Node));
    if (new_node == NULL)
    {
        return 0;
    }
    new_node->data = data;
    new_node->next = NULL;

    if (list->head == NULL)
    {
        list->head = new_node;
        list->size++;
        return 1;
    }
    
    Node *last_node = list->head;
    while (last_node->next != NULL)
    {
        last_node = last_node->next;
    }

    last_node->next = new_node;
    list->size++;
    return 1;
}

// printa ut noderna i listan
void print_list(int_list *list);
{
    Node *node_1 = list->head;
    while (node_1 != NULL)
    {
        printf("%d", node->data);
        node = node->next;
    }
    
}


