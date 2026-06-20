#include "include/DCLL.h"
#include <stdio.h>

int main(void) {
    DCLL list;
    DCLL_init(&list);
    insertHead(&list, 2);
    insertHead(&list, 1);
    insertTail(&list, 4);
    insertAt(&list, 2, 3);

    printf("Doubly circular list: ");
    printDCList(&list);
    printf("\nReverse: ");
    printDCListReverse(&list);
    printf("\nSize: %d\n", DCLL_size(&list));

    while (DCLL_size(&list) > 0) {
        deleteHead(&list);
    }
    return 0;
}
