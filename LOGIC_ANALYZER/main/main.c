#include <stdio.h>

#define BUFFER_SIZE

typedef struct RingBuf {
    char* rdPtr;
    char* wrPtr;
    char arr[BUFFER_SIZE];
    bool full;
} RingBuf;

void app_main(void)
{

}
