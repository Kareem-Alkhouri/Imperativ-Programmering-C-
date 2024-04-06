#include <stdio.h>
#include <stdlib.h>
#include "list.h"

double push_front(int_list *list, int data)
{
    Node *new_node = malloc(sizeof(Node));
    if (new_node == NULL)
    {
        return 0.0;
    }
    new_node->data = data;
    new_node-> next = list->head;
    list->head = new_node;
    list->size++;
    return 1.0;
}

double add_after(int_list *list, int data)
{
    Node *new_node = malloc(sizeof(Node));
    if (new_node == NULL)
    {
        return 0.0;
    }
    new_node->data = data;
    new_node->next = NULL;

    if (list->head == NULL)
    {
        list->head = new_node;
        list->size++;
        return 1.0;
    }
    
    Node *last_node = list->head;
    while (last_node->next != NULL)
    {
        last_node = last_node->next;
    }

    last_node->next = new_node;
    list->size++;
    return 1.0;
}

// printa ut noderna i listan
void print_list(int_list *list)
{
    Node *node = list->head;
    while (node != NULL)
    {
        printf("%d ", node->data);
        node = node->next;
    }
    printf("\n");
    
}


