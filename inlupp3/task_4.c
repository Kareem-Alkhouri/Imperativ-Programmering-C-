#include <stdio.h>
#include <stdlib.h>
#include "double_stack.h"

int main(int argc, char* argv[])
{
    double_stack* stack = create_stack();

    for (int i = argc - 1; i > 0; i--)
    {
        double inputValue = atof(argv[i]);
        pushValue(stack, inputValue);
    }

    double poppedValue;
    while (popValue(stack, &poppedValue) > 0)
    {
        printf("Result: %.2f\n", poppedValue);
    }
    return 0;
}
