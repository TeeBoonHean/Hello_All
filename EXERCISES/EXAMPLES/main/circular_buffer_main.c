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
int write_index=0;
int read_index=0;
int count=0;

while(1){
    samples[write_index]=gpio_get_level(INPUT_PIN);
    vTaskDelay(pdMS_TO_TICKS(100)); 
    write_index ++;
    count ++;
    if (count ==2){
        printf("%d\n", samples[read_index]);
        read_index++;
        count=0;
    };
    if(write_index==10){
        write_index=0;
  };
    if(read_index==10){
          read_index=0;
};
};
}

/*Skeleton

*/

