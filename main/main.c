#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/queue.h"
#include "freertos/semphr.h"
#include "gustavianWifi.h"


void task_sensores_locais(void *params){
    for(;;){

    }
}
void task_com_modbus(void *params){
    for(;;){

    }
}
void task_comandos_mqtt(void *params){
    for(;;){

    }
}
void task_ger_energia(void *params){
    for(;;){

    }
}
void task_com_mqtt(void *params){
    for(;;){

    }
}
void task_update_ota(void *params){
    for(;;){

    }    
}

void app_main(void)
{
    gustavianWifiStart();
    xTaskCreate(task_com_modbus, "Com Modbus", 4096, NULL, 2, NULL);
    xTaskCreate(task_com_mqtt, "MQTT", 4096, NULL, 2, NULL);
    xTaskCreate(task_comandos_mqtt, "Comando MQTT", 4096, NULL, 2, NULL);
    xTaskCreate(task_ger_energia, "Energia", 4096, NULL, 2, NULL);
    xTaskCreate(task_sensores_locais, "Sensores L", 4096, NULL, 2, NULL);
    xTaskCreate(task_update_ota, "OTA", 8192, NULL, 2, NULL);

}
