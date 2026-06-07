#include<stdio.h>
#include "../include/lifo_slave.h"

void lifo_init(LIFO *lifo,int address)
{
    lifo->address=address;
    lifo->top=-1;
}

void push(LIFO *lifo,int data)
{
    if(lifo->top==STACK_SIZE-1)
    {
        printf("STACK FULL\n");
        return;
    }

    lifo->top++;

    lifo->stack[lifo->top]=data;

    printf("PUSHED : %d\n",data);
}

void pop(LIFO *lifo)
{
    if(lifo->top==-1)
    {
        printf("STACK EMPTY\n");
        return;
    }

    printf("POPPED : %d\n",
            lifo->stack[lifo->top]);

    lifo->top--;
}