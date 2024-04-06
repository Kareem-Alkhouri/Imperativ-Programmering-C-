#include <stdlib.h>
#include <stdbool.h>

typedef struct double_stack_struct double_stack;

typedef struct Node;

struct double_stack_struct;

double_stack* create_stack();

bool is_full(double_stack* stack);

bool is_empty(double_stack* stack);

bool push(double_stack* stack, double data);

bool pop(double_stack* stack, double* data);
