#include <string.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "freertos/event_groups.h"
#include "esp_system.h"
#include "esp_wifi.h"
#include "esp_event.h"
#include "nvs_flash.h"


//Initialise the ESP32 as station

void wifi_init_sta(void){
    esp_netif_init();
    esp_event_loop_create_default();
    esp_netif_create_default_wifi_sta();

}

void wifi_init(void){
    //Initialise the NVS
    int nvs_init= nvs_flash_init();

        if (nvs_init==SP_ERR_NVS_NO_FREE_PAGES || nvs_init == ESP_ERR_NVS_NEW_VERSION_FOUND){
            nvs_flash_erase();
            nvs_init=nvs_flash_init();
        }
    
}