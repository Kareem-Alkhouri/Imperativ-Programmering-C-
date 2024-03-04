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

int main() {
    double_stack* stack = create_stack();                                                                                                                        

    char input[MAX_INPUT_SIZE];

    while (scanf("%s", input) >= 1) {
        InputToken token = processInput(input);

        if (token.type == OPERAND) {
            pushValue(stack, token.value);
        } else if (token.type == OPERATOR) {
            if (stack->size < 2) {
                printf("Error: Not enough operands\n");
            } else {
                double operand2 = popValue(stack);
                double operand1 = popValue(stack);
                double result = 0.0;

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

                pushValue(stack, result);
                printf("= %.10f\n", result);
            }
        } else {
            printf("Error: Unknown input: %s\n", input);
        }
    }
    return 0;
}
