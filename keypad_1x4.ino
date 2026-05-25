/*
Keypad 1x4

***
1x4 Keypad Pinout:
    Row Pin → 1 GPIO pin (e.g., Pin 4 on Arduino).
    Column Pins → 4 GPIO pins (e.g., Pins 5, 6, 7, 8 on Arduino).
Keypad Layout:
Assume the keys are:
1  2  3  A
***

Wire Connection
    Row Pin → Connect to Pin 4 (for example) on the Arduino.
    Column 1 Pin → Connect to Pin 5.
    Column 2 Pin → Connect to Pin 6.
    Column 3 Pin → Connect to Pin 7.
    Column 4 Pin → Connect to Pin 8.
    Explanation of Code:
    Keypad Layout: The keypad has 1 row with 4 columns. We 
    define the keymap with the characters '1', '2', '3', and 'A' for the 4 keys.
    Pin Configuration:
        The row pin is connected to Pin 4.
        The column pins are connected to Pins 5, 6, 7, and 8.
    *** Keypad Object: The Keypad library is used to scan the keypad. 
    The makeKeymap() function creates a mapping between the keypad 
    layout and the physical row/column pin connections.

    *** Keypad Reading: The keypad.getKey() function reads the 
    keypad and returns the key pressed. When a key is pressed, it prints the key to the Serial Monitor.  
  
*/


#include <Keypad.h>

// Define the keypad's row and column pins
const byte ROW_NUM = 1;      // 1 row in the keypad
const byte COLUMN_NUM = 4;   // 4 columns in the keypad

// Define the key mapping for the keypad
char keys[ROW_NUM][COLUMN_NUM] = {
  {'1', '2', '3', 'A'}  // A single row with 4 keys
};

// Define the pin numbers for the row and columns
byte pin_rows[ROW_NUM] = {4};        // Row connected to pin 4
byte pin_columns[COLUMN_NUM] = {5, 6, 7, 8};  // Columns connected to pins 5, 6, 7, 8

// Create the Keypad object
Keypad keypad = Keypad(makeKeymap(keys), pin_rows, pin_columns, ROW_NUM, COLUMN_NUM);

void setup() {
  Serial.begin(9600);  // Start serial communication
}

void loop() {
  char key = keypad.getKey();  // Read the key that was pressed

  if (key) {  // If a key is pressed
    Serial.print("You pressed: ");
    Serial.println(key);  // Print the key value to the Serial Monitor
  }
}
