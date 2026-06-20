#include "include/SLL.h"
#include <stdio.h>

int main(void) {
    List *list = malloc(sizeof(*list));
    if (list == NULL) {
        return 1;
    }

    List_init(list);
    insertHead(list, 2);
    insertHead(list, 1);
    insertTail(list, 3);
    printf("List: ");
    printList(list);
    printf("\nSize: %d\n", List_size(list));

    while (List_size(list) > 0) {
        deleteHead(list);
    }
    free(list);
    return 0;
}
