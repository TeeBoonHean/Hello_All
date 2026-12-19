#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"
#include "gpioconfig.h"

#define INPUT_PIN gpio_num_33


// Store in array and print out the values

void app_main(void)
{

gpio_setup(INPUT_PIN);

int samples[10]; 

for (int i=0;i<10;i++){
    samples[i]=gpio_get_level(INPUT_PIN);
    vTaskDelay(pdMS_TO_TICKS(100));
};

for (int i=0;i<10;i++){
        printf("%d\n", samples[i]);
};
}


/*
sampling interval:
-vTaskDelay(pdMS_TO_TICKS(100)); -> requesting a delay of 100ms
- so we sample every 100ms 

Sampling Frequency:
- Samples per second 
- Formula:
   1/T(in seconds)
   1/0.1= 10Hz
   10 samples per second

Capture duration
- Time taken to collect samples:
- Formula:
    N*T
        -N= Number of samples
        -T = Sampling interval (in ms)
    10*100 = 1000ms
    1 second to collect the samples

Calculating bytes
- array size * data type
*/ 
