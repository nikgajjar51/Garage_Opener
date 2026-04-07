#ifndef CONFIG_H
#define CONFIG_H

// ESP GPIO Pin Definitions
#define DOUBLE_DOOR_OPENER_PIN 1
#define SINGLE_DOOR_OPENER_PIN 2

#define DOUBLE_DOOR_OPENER_BUTTON 3
#define SINGLE_DOOR_OPENER_BUTTON 4

#define DOUBLE_DOOR_OPENER_REED_INPUT 5
#define SINGLE_DOOR_OPENER_REED_INPUT 6

#define DOUBLE_DOOR_

#define debounce_delay 50     // milliseconds
#define button_duration 250 // milliseconds
// I2C Pins (for displays/sensors)
#define SDA_PIN 21           // GPIO21 - I2C Data
#define SCL_PIN 22           // GPIO22 - I2C Clock

#endif // CONFIG_H




/*
Need to config WiFI and ethernet for this device. I need to be able to input the network credentials in a private protected way, for WiFi. Also need to build an API to provide feedback using the Matter Protocol or another standard home assistant protocol.

 */