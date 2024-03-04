#include <stdlib.h>
#include "double_stack.h"

struct Node
{
    double val;
    struct Node* next;
};

struct DoubleStack
{
    struct Node* head;
};

double_stack* new_double_stack()
{
    double_stack* stack = (double_stack*)malloc(sizeof(double_stack));
    stack->head = NULL;
    return stack;
}

int is_stack_empty(double_stack* stack)
{
    return stack->head == NULL;
}

double pop_double_stack(double_stack* stack, double* result)
{
    if (is_stack_empty(stack)) 
    {
        return -1.0; // Indicate failure (empty stack)
    }

    *result = stack->head->val;
    struct Node* old_head = stack->head;
    stack->head = old_head->next;
    free(old_head);
    return 1.0; // Indicate success
}

double push_double_stack(double_stack* stack, double value)
{
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
    if (new_node == NULL) 
    {
        return 0.0; // Indicate failure
    }
    
    new_node->val = value;
    new_node->next = stack->head;
    stack->head = new_node;
    return 1.0; // Indicate success
}
