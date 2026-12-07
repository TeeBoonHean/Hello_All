#include <string.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "freertos/event_groups.h"
#include "esp_system.h"
#include "esp_wifi.h"
#include "esp_event.h"
#include "nvs_flash.h"
#include "wifimanager.h"
#include "otamanager.h"
#include "passwords.h"


void app_main(void)
{

esp_event_loop_create_default();

wifi_init();


ota_init();
}
