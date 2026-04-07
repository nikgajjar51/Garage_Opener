#ifndef DOOR_H
#define DOOR_H
#include "config.h"
#include <Arduino.h>

enum class door_state_t{
    CLOSED,
    OPEN,
    OPENING,
    //TODO: to figure out how to determine this state.... there might be a potentiometer in the motor
    CLOSING,
    //TODO: need to figure out how to determine this state.... there might be a potentiometer in the motor
    UNKNOWN
};

class Door{
    public:
    Door(const char* door_name, uint8_t opener_pin, uint8_t button_pin, uint8_t reed_input_pin);
    void open();
    void close();
    void update_state();
    String get_door_name();
    door_state_t get_door_state();
    //TODO: define door sates based on opening closing, need to set states based on sensor values or pure intuition.
    private:
    protected:
};
#endif // DOOR_H




/*
I can set the door state to open when the reed is not being read, or when it is low
I can set the door state to closed when the reed is being read, or when it is high
I need to determine when the door is closing and/or openeing
The door will be opening when the reed sensor is high and then goes low, and when the button is pressed IN ADDITION TO the sensor reading that the door is moving in a certain direction.
vice versa for closing.

How does the door know when it is opening or closing right now???? it has to have some sort of sensor, such as another reed sensor, a pot on the motor, a position sensor on the chain

Read that value and input it into the door class and determine states based on that
*/