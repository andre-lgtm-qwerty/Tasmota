#ifndef _USER_CONFIG_OVERRIDE_H_
#define _USER_CONFIG_OVERRIDE_H_

// --- 1. ОБЯЗАТЕЛЬНЫЕ МОДУЛИ ДЛЯ МОСТА MATTER -> WLED ---
#define USE_MATTER_DEVICE
#define USE_BERRY
#define USE_LIGHT
#define USE_WS2812

// --- 2. ВЫРЕЗАЕМ ВСЁ ЛИШНЕЕ ---
#undef  USE_MQTT
#undef  USE_MQTT_TLS
#undef  USE_DOMOTICZ
#undef  USE_HOME_ASSISTANT
#undef  USE_TASMOTA_DISCOVERY
#undef  USE_RULES
#undef  USE_TIMERS
#undef  USE_KNX
#undef  USE_WEBSERVER_ADVANCED

// Отключаем шины и датчики
#undef  USE_I2C
#undef  USE_SPI
#undef  USE_DISPLAY
#undef  USE_ENERGY_SENSOR
#undef  USE_IR_REMOTE
#undef  USE_DHT
#undef  USE_DS18x20
#undef  USE_ADC_VCC

#endif  // _USER_CONFIG_OVERRIDE_H_
