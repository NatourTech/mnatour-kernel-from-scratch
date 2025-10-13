#include "memory.h"



void* memset(void* ptr, int val, size_t size) 
{
    char* curr_byte = (char*)ptr;

    for(int i = 0; i < size; i++){
        curr_byte[i] = (char) val;
    }


    return ptr;
}