#include <stdio.h>
#include <stdlib.h>
#include "double_stack.h"

#define MAX_INPUT_SIZE 100

typedef enum {
    OPERAND,
    OPERATOR,
    UNKNOWN
} InputType;

typedef struct {
    InputType type;
    double value;
    char operator;
} InputToken;

InputType classifyInput(const char *input) {
    if ((input[0] >= '0' && input[0] <= '9') || (input[0] == '-' && input[1] >= '0' && input[1] <= '9')) {
        return OPERAND;
    } else if (input[0] == '+' || input[0] == '-' || input[0] == '*' || input[0] == '/') {
        return OPERATOR;
    }
    return UNKNOWN;
}

InputToken processInput(const char *input) {
    InputToken token;
    token.type = classifyInput(input);
    
    if (token.type == OPERAND) {
        token.value = atof(input);
    } else if (token.type == OPERATOR) {
        token.operator = input[0];
    }
    
    return token;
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

    *result = stack->head->data;
    struct Node* old_head = stack->head;
    stack->head = old_head->next;
    free(old_head);
    return 1.0; 
}

double push(double_stack* stack, double value)
{
    struct Node* new_node = malloc(sizeof(struct Node));
    if (new_node == NULL) 
    {
        return 0.0; 
    }
    
    new_node->data = value;
    new_node->next = stack->head;
    stack->head = new_node;
    return 1.0; 
}

double_stack* create_stack()
{
    double_stack* stack = malloc(sizeof(double_stack));
    stack->head = NULL;
    return stack;
}


int main() {
    double_stack* stack = create_stack();
                                                                                                                        
    char input[MAX_INPUT_SIZE];

    while (scanf("%s", input) >= 1) {
        InputToken token = processInput(input);

        if (token.type == OPERAND) {
            push(stack, token.value);
        } else if (token.type == OPERATOR) {
            if (!is_empty(stack)) {
                double operand2, operand1;
                double result = 0.0;

                if (pop(stack, &operand2) != -1.0 && pop(stack, &operand1) != -1.0) {
                    switch (token.operator) {
                        case '+':
                            result = operand1 + operand2;
                            break;
                        case '-':
                            result = operand1 - operand2;
                            break;
                        case '*':
                            result = operand1 * operand2;
                            break;
                        case '/':
                            if (operand2 != 0) {
                                result = operand1 / operand2;
                            } else {
                                printf("Error: Division by zero\n");
                                continue;
                            }
                            break;
                    }

                    push(stack, result);
                    printf("= %.10f\n", result);
                } else {
                    printf("Error: Not enough operands\n");
                }
            } else {
                printf("Error: Not enough operands\n");
            }
        } else {
            printf("Error: Unknown input: %s\n", input);
        }
    }
    return 0;
}
