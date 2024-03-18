#include <stdio.h>
#include <stdlib.h>
#include "list.h"

int push_front(int_list *list, int data);
{
    node_t *new_node = malloc(sizeof(node_t));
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
    node_t *new_node = malloc(sizeof(node_t));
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
    
    node_t *last_node = list->head;
    while (last_node->next != NULL)
    {
        last_node = last_node->next;
    }

    last_node->next = new_node;
    list->size++;
    return 1;
}

// printa ut noderna i listan
void printNode(node_t *node);
{
    node *Node = list->head;
    while (node != NULL)
    {
        printf("%d", node->data);
        node = node->next;
    }
    
}
