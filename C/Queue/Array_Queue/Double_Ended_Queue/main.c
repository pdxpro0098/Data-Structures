#include "include/Double_Ended_Queue.h"

int main(void) {
    DEQueue queue;
    DEQueue_init(&queue, 5);
    enqueueRear(&queue, 10);
    enqueueRear(&queue, 20);
    dequeueFront(&queue);
    enqueueFront(&queue, 5);

    printf("Front value: %d\n", dequeueFront(&queue));
    printf("Rear value: %d\n", dequeueRear(&queue));
    free(queue.array);
    return 0;
}
