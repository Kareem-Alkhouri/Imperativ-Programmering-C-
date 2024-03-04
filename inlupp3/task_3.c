#include <stdio.h>
#include <stdlib.h>
#include "list.h"

int main(int argc, char **argv) 
{
    LinkedList myList;
    initializeList(&myList);

    for (int i = 1; i < argc; i++) 
    {
        int value = atoi(argv[i]);
        insertAtEnd(&myList, value);
    }

    displayList(&myList);

    return 0;
}
