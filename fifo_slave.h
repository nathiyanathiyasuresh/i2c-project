#ifndef FIFO_SLAVE_H
#define FIFO_SLAVE_H

#define FIFO_SIZE 5

typedef struct
{
    int address;
    int buffer[FIFO_SIZE];
    int front;
    int rear;
    int count;

}FIFO;

void fifo_init(FIFO *fifo,int address);
void enqueue(FIFO *fifo,int data);
void dequeue(FIFO *fifo);

#endif