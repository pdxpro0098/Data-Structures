#include "include/Queue.h"
#include <stdio.h>

int main(void) {
    Queue queue;
    Queue_init(&queue);
    enqueue(&queue, 10);
    enqueue(&queue, 20);
    enqueue(&queue, 30);

    printf("Front: %d\n", peek(&queue));
    printf("Dequeued: %d\n", dequeue(&queue));
    printf("Next front: %d\n", peek(&queue));

    while (!isEmpty(&queue)) {
        dequeue(&queue);
    }
    return 0;
}