#include "include/CLL.h"
#include <stdio.h>

int main(void) {
    CList list;
    CList_init(&list);
    insertHead(&list, 2);
    insertHead(&list, 1);
    insertTail(&list, 4);
    insertAt(&list, 2, 3);

    printf("Circular list: ");
    printCList(&list);
    printf("\nSize: %d\n", CList_size(&list));

    while (CList_size(&list) > 0) {
        deleteHead(&list);
    }
    return 0;
}