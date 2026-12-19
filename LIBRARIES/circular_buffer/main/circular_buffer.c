#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <stdlib.h>

// Circular buffer library 

/*Step 1: Create a ring buffer structure*/
typedef struct {
    size_t rdPtr; // points to mem addr
    size_t wrPtr;
    void* buffer; // &arr[0]
    size_t capacity; // maximum number of elements in the array
    size_t count; //number of elements currently stored
    size_t num_bytes; // sizeof(arr[0])
} RingBuf;

void circ_buf(Ringbuf *cb, void *arr, size_t capacity, size_t bytes){
    cb-> rd_Ptr=0;
    cb-> wr_ptr=0;
    cb-> buffer = arr;
    cb-> capacity =capacity;
    cb-> count = 0;
    cb-> num_bytes= bytes;
};

/* create write pointer function

This function will write to the empty slot of the buffer
Rules:
- Needs to circle around after writing to the last element
- Need to move on to the next element */
bool rb_write(Ringbuf *cb, void *data){
    // Guard rails
    if (cb-> count == cb -> capacity) {
        return false;
    };
    // Write into the element
    
    mempcy(unsigned char*(cb-> buffer) + cb-> wr_pointer*num_bytes,data,num_bytes);
    // Move the pointer forward + Wrap around if reach the end 
    cb->wr_pointer = (cb->wr_pointer +1) % cb->capacity;
    cb -> count ++;

    return true;
    }

void rb_read(Ringbuf *cb){
    // Read is attached to the oldest element. At the start, it will not move until the circular buffer comes back
    // Read pointer only moves when buffer is full and the write pointer is pointing at the same element as the read pointer
    if(cb->count== capacity && cb-> wr_ptr ==rd_ptr){
            cb->rd_ptr= (cb->rd_ptr+1 )% cb -> capacity;
            cb->count --;
    }
};
    // Initialise the circular_buffer



/* Generic buffer library*/