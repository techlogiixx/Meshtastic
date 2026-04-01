#pragma once

// ==========================
// IDENTIDAD DEL HARDWARE
// ==========================
// Nombre interno del dispositivo (solo informativo)
#define HW_VERSION "ESP32_RA02_V1"


// ==========================
// RADIO LORA (SX1278 / RA-02)
// ==========================

// Indica a Meshtastic que use la familia SX127x (RF95)
// Compatible con SX1276, SX1277, SX1278, SX1279
#define USE_RF95


// ==========================
// BUS SPI
// ==========================
// El ESP32 tiene dos buses SPI principales:
// VSPI (por defecto) y HSPI
// Aquí usamos VSPI (el más común en ejemplos Meshtastic)
#define LORA_SPI_BUS VSPI_HOST

// Pines SPI estándar en ESP32 (VSPI)
#define LORA_SCK 18    // Clock
#define LORA_MISO 19   // Master In Slave Out
#define LORA_MOSI 23   // Master Out Slave In


// ==========================
// CONTROL DEL MÓDULO LORA
// ==========================

// Chip Select (NSS / CS)
#define LORA_CS 5

// Pin de reset del módulo LoRa
#define LORA_RESET 14

// DIO0 = interrupción principal (RX/TX done)
// CRÍTICO: sin este pin el LoRa no funciona correctamente
#define LORA_DIO0 26

// NECESARIO aunque no se use
#define LORA_DIO1 -1

// ==========================
// HARDWARE ADICIONAL
// ==========================

// LED de estado (normalmente GPIO2 en ESP32 DevKit)
#define LED_PIN 2


// ==========================
// BATERÍA
// ==========================

// -1 = desactivado (no hay medición de batería)
// Si luego añades divisor de voltaje, aquí iría el GPIO
#define BATTERY_PIN -1
#define ADC_CHANNEL ADC1_CHANNEL_0