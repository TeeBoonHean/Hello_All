#include <stdio.h>
#include "driver/gpio.h"
#include "gpioinitialise1.h"
#include "functions1.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "esp_event.h"





//Define pins
#define led_pin GPIO_NUM_33
#define button_pin_on GPIO_NUM_25
#define button_pin_off GPIO_NUM_32

//1. Define event base
ESP_EVENT_DEFINE_BASE(BUTTON_EVENT);

//2. Define event IDS
typedef enum{
    button_pressed_on,
    button_pressed_off
}led_event;

//4. Create event handler
static void button_handler(
    void* arg,
    esp_event_base_t event_base,
    int32_t event_id,
    void* event_data
)
{
    char *button= (char *)arg;
    //char *event= (char *)button;
    //char *arg= (char *)button;
    if(event_base==BUTTON_EVENT){
        printf("%s", button); 
        switch(event_id){
            case (button_pressed_on):
            led_on(led_pin);
            printf("LED IS ON\n");
            break;
            case (button_pressed_off):
            led_off(led_pin);
            printf("LED IS OFF\n");
            break;
        }
    }
}

void app_main(void){

//initialise the GPIO pins 
button_init_on(button_pin_on);
button_init_off(button_pin_off);
led_init(led_pin);

// 3. Create the default event loop
esp_event_loop_create_default();


// 5. Register the event handler
char *button= "Button is pressed\n";

esp_event_handler_register(
    BUTTON_EVENT,
    ESP_EVENT_ANY_ID,
    button_handler,
    button
);




int previous_on_state = 1;
int previous_off_state = 1;

while (1) {

    int current_on_state = button_on_function(button_pin_on);
    int current_off_state = button_off_function(button_pin_off);

    if (previous_on_state == 1 && current_on_state == 0) {

        esp_event_post(
            BUTTON_EVENT,
            button_pressed_on,
            NULL,
            0,
            portMAX_DELAY
        );

    }

    if (previous_off_state == 1 && current_off_state == 0) {

        esp_event_post(
            BUTTON_EVENT,
            button_pressed_off,
            NULL,
            0,
            portMAX_DELAY
        );

    }

    previous_on_state = current_on_state;
    previous_off_state = current_off_state;

    vTaskDelay(pdMS_TO_TICKS(50));
}
}



/*int previous_on_state = 1;
int previous_off_state = 1;

while (1){
    int current_on_state = button_on_function(button_pin_on);
    int current_off_state = button_off_function(button_pin_off);

//6. Post the event 
//char *led_on="LED IS ON";
//char *led_off="LED IS OFF";

if (current_on_state == 0 && previous_on_state = 1){
    esp_event_post(
        BUTTON_EVENT,
        button_pressed_on,
        NULL,
        0,
        portMAX_DELAY);
}
 if (current_off_state == 0 && previous_off_state = 1){
    esp_event_post(
        BUTTON_EVENT,
        button_pressed_off,
        NULL,
        0,
        portMAX_DELAY);
    };
    previous_on_state = current_on_state;
    previous_off_state = current_off_state;
}
}*/