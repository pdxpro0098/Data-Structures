#include "include/Array_Stack.h"

int main(void) {
    STACK *stack = malloc(sizeof(*stack));
    if (stack == NULL) {
        return 1;
    }

    Stack_init(stack);
    push(stack, 10);
    push(stack, 20);
    push(stack, 30);
    printf("Top: %d\n", top(stack));
    printf("Popped: %d\n", pop(stack));
    printf("New top: %d\n", top(stack));

    Stack_free(stack);
    return 0;
}
