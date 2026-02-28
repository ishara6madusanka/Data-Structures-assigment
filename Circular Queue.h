#ifndef CIRCULAR_QUEUE_H_INCLUDED
#define CIRCULAR_QUEUE_H_INCLUDED


#include <stdio.h>
#include <stdlib.h>


#define MAXQUEUE 20


typedef int QueueElement;

typedef struct queue
{
	QueueElement items[MAXQUEUE];
	int front;
	int rear;
	int count;
} Queue;

// Boolean Definitions
#define TRUE 1
#define FALSE 0

// Functions
void CreateQueue(Queue *q);
int IsQueueEmpty(const Queue *q);
int IsQueueFull(const Queue *q);
void Append(Queue *q, QueueElement x);
void Serve(Queue *q, QueueElement *x);
int QueueSize(const Queue *q);
int QueueSize(const Queue *q);

#endif
