#ifndef CIRCULAR_BUFFER_H
#define CIRCULAR_BUFFER_H

void circ_buf(Ringbuf *cb, void *arr, size_t capacity, size_t bytes);
bool rb_write(Ringbuf *cb, void *data);
bool rb_read(Ringbuf *cb, void *data);


#endif