#ifndef MEMORY_SLAVE_H
#define MEMORY_SLAVE_H

#define MEM_SIZE 256

typedef struct
{
    int address;
    unsigned char memory[MEM_SIZE];

}MemorySlave;

int check_address(MemorySlave *slave,int address);

void write_memory(MemorySlave *slave,int location,int data);

void read_memory(MemorySlave *slave,int location);

#endif