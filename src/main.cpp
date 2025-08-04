#define ARDUINO_USB_CDC_ON_BOOT 1
#include <Arduino.h>

void setup() {
  Serial.begin(115200);                 // USB-CDC (COM15)
  Serial1.begin(115200, SERIAL_8N1, 44, 43); // UART0 (CH343) COM16

  Serial.println("System gestartet (USB-CDC).");
  Serial1.println("System gestartet (UART0 TX=GPIO43).");
}

void loop() {
  Serial.println("Hello World auf USB-CDC");
  Serial1.println("Hello World über UART0 TX=GPIO43");
  delay(1000);
}
