#ifndef FUNCTION_H
#define FUNCTION_H

#include "driver/gpio.h"

void led_on(gpio_num_t led_pin);
int button_off_function(gpio_num_t button_pin_off);
int button_on_function(gpio_num_t button_pin_on);
void led_off(gpio_num_t led_pin);

#endif
