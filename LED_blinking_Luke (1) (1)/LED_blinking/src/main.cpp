#include "mbed.h"  // mbed library, gives us access to all the board functions

DigitalOut led(LED1);  // Create a digital output pin connected to LED1 (LED1 = Red)

int main() {
    while(true) {  // Forever loop
        led = !led;  // Toggle the LED - if it's on turn it off, if it's off turn it on
        wait_us(500000);  // Wait 500,000 microseconds = 500ms = half a second before looping again
    }
}