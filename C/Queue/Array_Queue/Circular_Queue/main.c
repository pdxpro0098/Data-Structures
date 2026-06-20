#include "include/Circular_Queue.h"

int main(void) {
    QUEUE *queue = malloc(sizeof(*queue));
    if (queue == NULL) {
        return 1;
    }

    Queue_init(queue);
    enqueue(queue, 10);
    enqueue(queue, 20);
    enqueue(queue, 30);
    printf("Front: %d\n", front(queue));
    dequeue(queue);
    printf("Front after dequeue: %d\n", front(queue));
    printf("Size: %d\n", Queue_Size(queue));

    Queue_free(queue);
    return 0;
}
