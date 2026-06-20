#include "include/DLL.h"

int main(void) {
    DList list;
    DList_init(&list);
    insertHead(&list, 2);
    insertHead(&list, 1);
    insertTail(&list, 4);
    insertAt(&list, 2, 3);

    printf("Doubly linked list: ");
    printDList(&list);
    printf("\nReverse: ");
    printDListReverse(&list);
    printf("\nSize: %d\n", DList_size(&list));
    return 0;
}
