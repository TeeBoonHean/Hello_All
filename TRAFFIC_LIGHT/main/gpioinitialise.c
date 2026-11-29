#include "driver/gpio.h"
#include "gpioinitialise.h"

void red_light_init(gpio_num_t RED_LIGHT){
    gpio_reset_pin(RED_LIGHT);
    gpio_config_t ioconfig={
        .pin_bit_mask=(1ULL<<RED_LIGHT),
        .mode=GPIO_MODE_OUTPUT,
        .pull_up_en= GPIO_PULLUP_ENABLE,
        .pull_down_en=  GPIO_PULLDOWN_DISABLE,
        .intr_type=GPIO_INTR_NEGEDGE
    };
    gpio_config(&ioconfig);
}

void yellow_light_init(gpio_num_t YELLOW_LIGHT){
    gpio_reset_pin(YELLOW_LIGHT);
    gpio_config_t ioconfig={
        .pin_bit_mask=1ULL<<YELLOW_LIGHT,
        .mode=GPIO_MODE_OUTPUT,
        .pull_up_en=GPIO_PULLUP_DISABLE,
        .pull_down_en= GPIO_PULLDOWN_DISABLE,
        .intr_type=GPIO_INTR_DISABLE
    };
    gpio_config(&ioconfig);
}

void green_light_init(gpio_num_t GREEN_LIGHT){
    gpio_reset_pin(GREEN_LIGHT);
    gpio_config_t ioconfig={
        .pin_bit_mask=(1ULL<<GREEN_LIGHT),
        .mode=GPIO_MODE_OUTPUT,
        .pull_up_en= GPIO_PULLUP_ENABLE,
        .pull_down_en=  GPIO_PULLDOWN_DISABLE,
        .intr_type=GPIO_INTR_NEGEDGE
    };
    gpio_config(&ioconfig);
}