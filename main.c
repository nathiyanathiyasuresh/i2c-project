#include<stdio.h>

#include "../include/i2c_bus.h"
#include "../include/master.h"
#include "../include/memory_slave.h"
#include "../include/fifo_slave.h"
#include "../include/lifo_slave.h"

int main()
{
    I2CBus bus={1,1,0,-1};

    Master master1={1};

    MemorySlave memory1;
    memory1.address=MEMORY_ADDRESS;

    FIFO fifo1;
    fifo_init(&fifo1,FIFO_ADDRESS);

    LIFO lifo1;
    lifo_init(&lifo1,LIFO_ADDRESS);

    start_condition(&bus,master1.id);

    send_address(MEMORY_ADDRESS);

    if(check_address(&memory1,MEMORY_ADDRESS))
    {
        receive_ack();

        send_data(55);

        write_memory(&memory1,0,55);

        read_memory(&memory1,0);
    }

    printf("\n");

    send_address(FIFO_ADDRESS);

    receive_ack();

    enqueue(&fifo1,100);
    dequeue(&fifo1);

    printf("\n");

    send_address(LIFO_ADDRESS);

    receive_ack();

    push(&lifo1,200);
    pop(&lifo1);

    stop_condition(&bus);

    return 0;
}