idf_component_register(SRCS "circular_buffer_main.c" "buffer_main.c" "gpioconfig.c"
                    REQUIRES esp_driver_gpio
                    INCLUDE_DIRS ".")
