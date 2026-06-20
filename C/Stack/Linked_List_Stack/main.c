#include "include/Linked_List_Stack.h"

int main(void) {
    STACK stack;
    STACK_init(&stack);
    push(&stack, 10);
    push(&stack, 20);
    push(&stack, 30);

    printf("Top: %d\n", top(&stack));
    printf("Popped: %d\n", pop(&stack));
    printf("New top: %d\n", top(&stack));

    while (!isEmpty(&stack)) {
        pop(&stack);
    }
    return 0;
}
