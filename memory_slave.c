#include<stdio.h>
#include "../include/memory_slave.h"

int check_address(MemorySlave *slave,int address)
{
    return slave->address == address;
}

void write_memory(MemorySlave *slave,int location,int data)
{
    slave->memory[location]=data;

    printf("DATA WRITTEN : %d\n",data);
}

void read_memory(MemorySlave *slave,int location)
{
    printf("DATA READ : %d\n",
            slave->memory[location]);
}