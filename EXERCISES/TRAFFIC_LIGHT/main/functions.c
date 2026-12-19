#include <stdio.h>
#include "driver/gpio.h"
#include "gpioinitialise.h"


//LED FUNCTION


void RED_LED(gpio_num_t RED_LIGHT, gpio_num_t YELLOW_LIGHT, gpio_num_t GREEN_LIGHT ){
    gpio_set_level(RED_LIGHT, 1);
    gpio_set_level(YELLOW_LIGHT, 0);
    gpio_set_level(GREEN_LIGHT, 0);
}

void YELLOW_LED(gpio_num_t RED_LIGHT, gpio_num_t YELLOW_LIGHT, gpio_num_t GREEN_LIGHT ){
    gpio_set_level(YELLOW_LIGHT, 1);
    gpio_set_level(RED_LIGHT, 0);
    gpio_set_level(GREEN_LIGHT, 0);
}

void GREEN_LED(gpio_num_t RED_LIGHT, gpio_num_t YELLOW_LIGHT, gpio_num_t GREEN_LIGHT ){
    gpio_set_level(YELLOW_LIGHT, 0);
    gpio_set_level(RED_LIGHT, 0);
    gpio_set_level(GREEN_LIGHT, 1);
}


