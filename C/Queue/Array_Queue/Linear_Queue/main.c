#include "include/Linear_Queue.h"

int main(void) {
    Queue queue;
    Queue_init(&queue, 5);
    enqueue(&queue, 10);
    enqueue(&queue, 20);
    enqueue(&queue, 30);

    printf("Front: %d\n", peek(&queue));
    printf("Dequeued: %d\n", dequeue(&queue));
    printf("Next front: %d\n", peek(&queue));
    free(queue.array);
    return 0;
}
