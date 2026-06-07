#ifndef LIFO_SLAVE_H
#define LIFO_SLAVE_H

#define STACK_SIZE 5

typedef struct
{
    int address;
    int stack[STACK_SIZE];
    int top;

}LIFO;

void lifo_init(LIFO *lifo,int address);
void push(LIFO *lifo,int data);
void pop(LIFO *lifo);

#endif