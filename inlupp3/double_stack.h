#include <stdio.h>
#include <stdlib.h>

 struct double_stack_struct double_stack;

 struct Node;

struct double_stack_struct;

double_stack* create_stack();

int is_full(double_stack* stack);

int is_empty(double_stack* stack);

int push(double_stack* stack, double data);

int pop(double_stack* stack, double* data);
