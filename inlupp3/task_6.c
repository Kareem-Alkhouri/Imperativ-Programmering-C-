#include <stdio.h>
#include <stdlib.h>
#include "double_stack.h"

#define MAX_INPUT_SIZE 100

struct double_stack_struct
{
    double val[MAX_INPUT_SIZE];
    int head;
}double_stack;

double_stack* create_stack()
{
    double_stack* stack = malloc(sizeof(double_stack));
    stack->head = NULL;
    return stack;
}

double is_empty(double_stack* stack)
{
    return stack->head == NULL;
}

double pop(double_stack* stack, double* result)
{
    if (is_empty(stack)) 
    {
        return -1.0; // (empty stack)
    }

    *result = stack->head->val;
    struct Node* old_head = stack->head;
    stack->head = old_head->next;
    free(old_head);
    return 1.0; 
}

double push(double_stack* stack, double value)
{
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
    if (new_node == NULL) 
    {
        return 0.0; 
    }
    
    new_node->val = value;
    new_node->next = stack->head;
    stack->head = new_node;
    return 1.0; 
}

int main() 
{
    double_stack* stack = create_stack();
    
    char input[100];
    
    while (scanf("%s", input) >= 1) 
    {
        char *ptr = input;
        double num = strtod(input, &ptr);


        if (*ptr == '\0')
        {
            push(stack, num);
        }
        else if (*input == '+' || *input == '-' || *input == '*' || *input == '/')
        {
            if (stack->head < 1) 
            {
                printf("Too little input\n");
            } else 
            {
                double operator_2 = pop(stack, &operator_2);
                double operator_1 = pop(stack, &operator_1);
                double result = 0.0000000000;
                switch (*input) 
                {
                    case '+':
                        result = operator_1 + operator_2;
                        break;
                    case '-':
                        result = operator_1 - operator_2;
                        break;
                    case '*':
                        result = operator_1 * operator_2;
                        break;
                    case '/':
                        result = operator_1 / operator_2;
                        break;
                }
                push(stack, result);
                printf("= %.10f\n", result);
            }
        } else 
        {
            printf("Unknown: %s", input);
        }
    }
    return 0;
}

