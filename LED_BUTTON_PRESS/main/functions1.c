#include <stdio.h>
#include "driver/gpio.h"
#include "gpioinitialise1.h"


//LED FUNCTION

void led_on(gpio_num_t led_pin){
    gpio_set_level(led_pin, 1);
}

void led_off(gpio_num_t led_pin){
    gpio_set_level(led_pin, 0);
}


//Button Function 
int button_off_function(gpio_num_t button_pin_off){
    int level= gpio_get_level(button_pin_off);
    return level;
}   


int button_on_function(gpio_num_t button_pin_on){
    int level= gpio_get_level(button_pin_on);
    return level;
}   