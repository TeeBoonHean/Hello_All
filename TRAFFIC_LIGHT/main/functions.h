#ifndef FUNCTIONS_H
#define FUNCTIONS_H

#include "driver/gpio.h"

void RED_LED(gpio_num_t RED_LIGHT, gpio_num_t YELLOW_LIGHT, gpio_num_t GREEN_LIGHT );
void YELLOW_LED(gpio_num_t RED_LIGHT, gpio_num_t YELLOW_LIGHT, gpio_num_t GREEN_LIGHT );
void GREEN_LED(gpio_num_t RED_LIGHT, gpio_num_t YELLOW_LIGHT, gpio_num_t GREEN_LIGHT );

#endif

