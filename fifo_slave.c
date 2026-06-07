#include<stdio.h>
#include "../include/fifo_slave.h"

void fifo_init(FIFO *fifo,int address)
{
    fifo->address=address;
    fifo->front=0;
    fifo->rear=-1;
    fifo->count=0;
}

void enqueue(FIFO *fifo,int data)
{
    if(fifo->count==FIFO_SIZE)
    {
        printf("FIFO FULL\n");
        return;
    }

    fifo->rear++;

    fifo->buffer[fifo->rear]=data;

    fifo->count++;

    printf("ENQUEUED : %d\n",data);
}

void dequeue(FIFO *fifo)
{
    if(fifo->count==0)
    {
        printf("FIFO EMPTY\n");
        return;
    }

    printf("DEQUEUED : %d\n",
            fifo->buffer[fifo->front]);

    fifo->front++;

    fifo->count--;
}