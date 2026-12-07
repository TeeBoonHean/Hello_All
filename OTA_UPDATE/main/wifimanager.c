#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "freertos/event_groups.h"
#include "esp_system.h"
#include "esp_wifi.h"
#include "esp_event.h"
#include "nvs_flash.h"
#include "passwords.h"





//Wifi Handler 
static void wifi_handler(
    void* arg,
    esp_event_base_t event_base,
    int32_t event_id,
    void* event_data
)
{

     if (event_base == WIFI_EVENT && event_id == WIFI_EVENT_STA_START) {
        esp_wifi_connect();
        printf("ESP32 started as station\n");
    }else if (event_base == WIFI_EVENT && event_id == WIFI_EVENT_STA_DISCONNECTED){
        printf("Unable to reestablish connection\n");
        wifi_event_sta_disconnected_t *event =
        (wifi_event_sta_disconnected_t *) event_data;
        printf("Disconnect reason: %d\n", event->reason);
        esp_wifi_connect();
    }else if(event_base == WIFI_EVENT && event_id ==WIFI_EVENT_STA_CONNECTED){
        printf("ESP32 set as Station\n");
    }else if (event_base == IP_EVENT && event_id == IP_EVENT_STA_GOT_IP){
        printf("IP is connected\n");
        ip_event_got_ip_t* event = (ip_event_got_ip_t*) event_data;
        printf("got ip:" IPSTR, IP2STR(&event->ip_info.ip));
     }
 
}


void wifi_init_sta(void){
   //Step 1: Wi-Fi/LwIP Init Phase
        // Create LwIP core task and initialsie LwIP-related work
        esp_netif_init();
        
        //create default event looop (created in main)
        

        //Create network interface with TCP/IP stack
        esp_netif_create_default_wifi_sta();

        wifi_init_config_t cfg = WIFI_INIT_CONFIG_DEFAULT();
        esp_wifi_init(&cfg);

        //Register WiFi event 
        esp_event_handler_register(
        WIFI_EVENT,
        ESP_EVENT_ANY_ID,
        wifi_handler,
        NULL
        );


        //Register IP event 
        esp_event_handler_register(
        IP_EVENT,
        IP_EVENT_STA_GOT_IP,
        wifi_handler,
        NULL
        );

        /*esp_event_post(
            WIFI_EVENT,
            WIFI_EVENT_STA_START,
            NULL,
            0,
            portMAX_DELAY
        );

         esp_event_post(
            IP_EVENT,
            IP_EVENT_STA_GOT_IP,
            NULL,
            0,
            portMAX_DELAY
        );*/


    // Wifi Configuration
       wifi_config_t wifi_config={
        .sta ={
            .ssid= WIFI_USERNAME,
            .password=WIFI_PASSWORD,
        }
       };

    //Step 2: WiFi Configuration Phase
        //Set as station mode
         esp_wifi_set_mode(WIFI_MODE_STA);
        
        //Station Basic Configuration
        esp_wifi_set_config(WIFI_IF_STA, &wifi_config);

    //Step 3: WiFi Start Phase
    esp_wifi_start();


}


void wifi_init(void){
    //Initialise the NVS
    int nvs_init= nvs_flash_init();

        if (nvs_init==ESP_ERR_NVS_NO_FREE_PAGES || nvs_init == ESP_ERR_NVS_NEW_VERSION_FOUND){
            nvs_flash_erase();
            nvs_init=nvs_flash_init();
        }
    wifi_init_sta();
}