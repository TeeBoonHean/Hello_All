idf_component_register(SRCS 
                                "functions1.c"
                                "gpioinitialise1.c"
                                "button_event_main.c"
                    INCLUDE_DIRS "."
                    REQUIRES esp_driver_gpio
                    REQUIRES esp_event
)
