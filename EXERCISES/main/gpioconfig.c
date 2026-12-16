#include "driver/gpio.h"
#include <stdio.h>



void gpio_setup(gpio_num_t INPUT_PIN){

gpio_reset_pin(INPUT_PIN);

gpio_config_t ioconfig ={
    .pin_bit_mask= 1ULL< INPUT_PIN,
    .mode= GPIO_MODE_INPUT,
    .pull_up_en= GPIO_PULLUP_ENABLE,
    .pull_down_en= GPIO_INTR_DISABLE,
    .intr_type= GPIO_INTR_DISABLE
}

gpio_config(&ioconfig);

}

