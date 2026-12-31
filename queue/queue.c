#include "queue.h"
#include <stddef.h>

int enqueue(TrailQueue *q, Position pos) {
    if (q == NULL || q->size == CAPACITY) {
        return 0;
    }
    q->data[q->rear] = pos;
    q->rear = (q->rear + 1) % CAPACITY;
    ++q->size;
    return 1;
}

int dequeue(TrailQueue *q, Position *pos) {
    if (q == NULL || pos == NULL || q->size == 0) {
        return 0;
    }
    *pos = q->data[q->front];
    q->front = (q->front + 1) % CAPACITY;
    --q->size;
    return 1;
}
