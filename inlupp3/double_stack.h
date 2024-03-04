#include <stdlib.h>
#include <stdbool.h>

typedef struct double_stack_struct double_stack;

typedef struct node {
    double data;
    struct node *next;
} node_t;

struct double_stack_struct {
    node_t *head;
    int count;
    double stack_array[100];
    int top_index;
};

double_stack* create_stack() {
    double_stack* stack = malloc(sizeof(double_stack));
    stack->head = NULL;
    stack->count = 0;
    stack->top_index = -1;
    return stack;
}

bool is_full(double_stack* stack) {
    return stack->top_index == 99;
}

bool is_empty(double_stack* stack) {
    return stack->count == 0;
}

bool push(double_stack* stack, double data) {
    if (is_full(stack)) {
        return false;
    }
    stack->stack_array[++stack->top_index] = data;
    stack->count++;
    return true;
}

bool pop(double_stack* stack, double* data) {
    if (is_empty(stack)) {
        return false;
    }
    *data = stack->stack_array[stack->top_index--];
    stack->count--;
    return true;
}
