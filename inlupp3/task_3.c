#include <stdio.h>
#include <stdlib.h>
#include "list.h"

int main(int argc, char **argv) 
{
    int_list myList;
    myList.head = NULL;
    myList.size = 0;

    for (int i = 1; i < argc; i++) 
    {
        int value = atoi(argv[i]);
        add_after(&myList, value);
    }

    print_list(&myList);

    return 0;
}
