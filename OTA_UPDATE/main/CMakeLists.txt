idf_component_register(SRCS "otamanager.c" "main.c" "wifimanager.c"
                    REQUIRES esp_wifi
                    REQUIRES esp_wifi nvs_flash
                    REQUIRES esp_event
                    REQUIRES esp_https_ota
                    INCLUDE_DIRS ".")
