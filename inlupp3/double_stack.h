#include <stdio.h>
#include <stdlib.h>

typedef struct double_stack_struct double_stack;

double_stack* create_stack();

double is_full(double_stack* stack);

double is_empty(double_stack* stack);

double push(double_stack* stack, double data);

double pop(double_stack* stack, double* data);
