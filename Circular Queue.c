#include<stdio.h>
#include"Circular Queue.h"
#define MAXQUEUE 20

typedef int QueueElement;



//Create Queue

void CreateQueue(Queue *q)
{
q->count = 0;
q->front = 0;
q->rear = -1;
}


//IsQueueEmpty


int IsQueueEmpty(const Queue *q)
{
    return (q->count == 0);
}


//IsQueueFull

int IsQueueFull(const Queue *q)
{
	return (q->count == MAXQUEUE);
}

//Append

void Append( Queue *q, QueueElement x)
{
    if (IsQueueFull(q))
    {
printf("Queue Full\n");
exit(1);
   	}else
    	{
q->rear = (q->rear +1) % MAXQUEUE;
q->items[(q->rear)] = x;
q->count++;
   	 }
}


//Serve

void Serve( Queue *q, QueueElement *x)
{
    if (IsQueueEmpty(q))
    {
        printf("Queue is empty\n");
        exit(1);
    }else
    {
        *x = q->items[(q->front)];
        q->front = (q->front+1) % MAXQUEUE;
        q->count--;
    }
}

//QueueSize

int QueueSize(const Queue *q)
{
    return(q->count);
}

//DisplayQueue
void DisplayQueue(const Queue *q)
{
    if (IsQueueEmpty(q))
    {
        printf("Queue is empty.\n");
        return;
    }

    printf("Queue Contents (%d elements): [ ", q->count);

    int i;
    int current_index = q->front;


    for (i = 0; i < q->count; i++)
    {

        printf("%d", q->items[current_index]);


        current_index = (current_index + 1) % MAXQUEUE;


        if (i < q->count - 1)
        {
            printf(", ");
        }
    }
    printf(" ]\n");
}
