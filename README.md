# arduino-led-serial-control

# Arduino Serial-Controlled LED

A simple interactive Arduino project that controls an external LED via keyboard commands sent through the Arduino IDE Serial Monitor.

##  Components Used
* **Microcontroller**: Arduino Uno R3
* **Breadboard**: Standard half-size breadboard
* **LED**: 1x Red LED (or your color)
* **Resistor**: 1x 220-ohm resistor (Red-Red-Brown-Gold)
* **Jumper Wires**: 2x Male-to-Male jumper wires

##  Circuit Wiring Details

| Arduino Pin | Component / Breadboard Column |
|--- |--- |
| **Digital Pin 13** | Connected to the 220-ohm resistor $\rightarrow$ LED Anode (Long Leg) |
| **GND** | Connected directly to the LED Cathode (Short Leg) |

##  How It Works
1. Upload the provided `.ino` sketch to the Arduino Uno R3.
2. Open the **Serial Monitor** in the Arduino IDE set to **9600 Baud**.
3. Send commands via the input bar:
   * Type **`H`** or **`h`** and press Enter to turn the LED **ON**.
   * Type **`L`** or **`l`** and press Enter to turn the LED **OFF**.
