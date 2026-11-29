#ifndef GPIOINITIALISE_H
#define GPIOINITIALISE_H

#include "driver/gpio.h"

void green_light_init(gpio_num_t GREEN_LIGHT);
void yellow_light_init(gpio_num_t YELLOW_LIGHT);
void red_light_init(gpio_num_t RED_LIGHT);



#endif