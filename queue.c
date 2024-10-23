/*
Kevin Bell
Homework - Using an array as a queue
CS 3100
Dr. Mark Huson
File: queue.c
This code implements an array-based queue with functions for enqueueing, dequeueing, checking emptiness, and freeing memory.
*/

#include <stdio.h>
#include <stdlib.h>
#include "queue.h"

// Function to check if the queue is full
bool isfull(queue *q) {
    return q == NULL || q->count == MAXQUEUE;
}

// Function to create a new queue
queue *createq(void) {
    queue *newq;

    if ((newq = (queue *) malloc(sizeof(queue))) == NULL) {
        printf("createq: Error allocating memory\n");
    } else {
        newq->head = newq->tail = newq->count = 0;
    }
    return newq;
}

// Function to add an element to the queue
bool enqueue(queue *q, person p) {
    bool success = false;

    if (q == NULL) {
        printf("enqueue: Error - queue is NULL\n");
    } else if (isfull(q)) {
        printf("enqueue: Error - queue is full\n");
    } else {
        q->theq[q->tail] = p;
        q->count++;
        q->tail = (q->tail + 1) % MAXQUEUE;
        success = true;
    }
    return success;
}

// Function to remove an element from the queue
person dequeue(queue *q) {
    person retval = {"", 0};

    if (q == NULL) { // non-existent queue, return empty person
        printf("dequeue: Error - queue is NULL\n");
    } else if (!isemptyqueue(q)) {
        retval = q->theq[q->head];
        q->count--;
        q->head = (q->head + 1) % MAXQUEUE;
    } else {
        printf("dequeue: Error - empty queue\n");
    }
    return retval;
}

// Function to check if the queue is empty
bool isemptyqueue(queue *q) {
    return q == NULL || q->count == 0;
}

// Function to empty the queue
bool emptyq(queue *q) {
    bool success = (q != NULL);

    if (success) {
        q->head = q->tail = q->count = 0;
    }

    return success;
}

// Function to free the queue
bool freeq(queue *q) {
    bool success = isemptyqueue(q);

    if (success && q != NULL) {
        free(q);
    }
    return success;
}

