#include <stdlib.h>
#include "double_stack.h"

#define STACK_CAPACITY 1000

struct double_stack_struct
{
    double items[STACK_CAPACITY];
    int index;
};

double_stack* create_stack()
{
    double_stack* stack = (double_stack*)malloc(sizeof(double_stack));
    stack->index = -1;
    return stack;
}

double is_empty(double_stack* stack)
{
    return stack->index == -1.0;
}

double push(double_stack* stack, double value)
{
    if (stack->index >= STACK_CAPACITY - 1) 
    {
        return 0.0; // Stack is full
    }
    stack->items[++stack->index] = value;
    return 1.0;
}

double pop(double_stack* stack, double* value)
{
    if (is_empty(stack)) 
    {
        return 0.0; // Stack is empty
    }
    *value = stack->items[stack->index--];
    return 1.0;
}
