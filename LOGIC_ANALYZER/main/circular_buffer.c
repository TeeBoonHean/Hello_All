#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <stdlib.h>

// Circular buffer library 

/*Step 1: Create a ring buffer structure*/
typedef struct {
    size_t rdPtr;
    size_t wrPtr;
    void* buffer;
    size_t capacity;
    size_t count;
} RingBuf;

void circ_buf(Ringbuf *cb, void *arr, size_t capacity){
    cb-> rd_Ptr=0;
    cb-> wr_ptr=0;
    cb-> buffer = arr;
    cb-> capacity =capacity;
    cb-> count = 0;
};

/* create write pointer function

This function will write to the empty slot of the buffer
Rules:
- Needs to circle around after writing to the last element
- Need to move on to the next element */
bool rb_write(Ringbuf *cb, data){
    // Guard rails
    if (cb-> count == cb -> capacity) {
        return false;
    };

    }
    // Write into the element
    cb -> buffer[cb->wr_pointer] = data;
    // Move the pointer forward + Wrap around if reach the end 
    cb->wr_pointer = cb->wr_pointer +1 % cb->capacity;
    cb -> count ++;



/* Generic buffer library*/