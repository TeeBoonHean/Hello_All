#include <stdio.h>
#include "driver/gpio.h"
#include "gpioinitialise.h"
#include "freertos/freeRTOS.h"
#include "freertos/task.h"
#include "functions.h"

#define RED_LIGHT GPIO_NUM_25
#define YELLOW_LIGHT GPIO_NUM_33
#define GREEN_LIGHT GPIO_NUM_32


typedef enum {
    RED,
    YELLOW,
    GREEN
} Traffic;

Traffic current_state;



void app_main(void){
    current_state=RED;
    green_light_init(GREEN_LIGHT);
    yellow_light_init(YELLOW_LIGHT);
    red_light_init(RED_LIGHT);

    while(1){
     switch(current_state){
        case RED:
          RED_LED(RED_LIGHT, YELLOW_LIGHT, GREEN_LIGHT);
          vTaskDelay(pdMS_TO_TICKS(1000));
          current_state=GREEN;
          break;
        case YELLOW:
            YELLOW_LED(RED_LIGHT, YELLOW_LIGHT, GREEN_LIGHT);
            vTaskDelay(pdMS_TO_TICKS(1000));
            current_state=RED;
            break;
        case GREEN:
            GREEN_LED(RED_LIGHT, YELLOW_LIGHT, GREEN_LIGHT);
            vTaskDelay(pdMS_TO_TICKS(1000));
            current_state=YELLOW;
            break;
     }
    }
}
