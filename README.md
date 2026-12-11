# Digital Dice using Arduino Uno

An electronic dice built with 7 LEDs, a push button and a piezo buzzer. Press the button to roll; a random number from 1 to 6 is shown in a dice pattern.

**Week 1 Mini Project: Embedded C and GPIO**

## Features
- Random dice face (1 to 6) on 7 LEDs
- Rolling animation with sound feedback
- Button debouncing
- Result printed on the Serial Monitor (9600 baud)

## Components
| Component | Quantity |
|---|---|
| Arduino Uno | 1 |
| LED | 7 |
| 220 ohm resistor | 7 |
| Push button | 1 |
| Passive piezo buzzer | 1 |
| Breadboard and jumper wires | 1 set |

## Connections
| Part | Arduino pin |
|---|---|
| LED1 (top left) | D2 |
| LED2 (top right) | D3 |
| LED3 (middle left) | D4 |
| LED4 (centre) | D5 |
| LED5 (middle right) | D6 |
| LED6 (bottom left) | D7 |
| LED7 (bottom right) | D8 |
| Push button (other side to GND) | D9 |
| Buzzer + (- to GND) | D10 |

Each LED has a 220 ohm resistor in series and its cathode connected to GND.

## How it works
1. The button pin uses `INPUT_PULLUP`, so it reads LOW when pressed.
2. The press time (`micros()`) and a reading from A0 seed the random generator.
3. Each dice face is stored as a 7-bit pattern, one bit per LED.
4. `bitRead()` switches each LED according to the selected pattern.

## How to run
**Hardware:** open `digital_dice/digital_dice.ino` in Arduino IDE, select Arduino Uno and the port, then upload.

**Simulation:** create an Arduino Uno project on [Wokwi](https://wokwi.com), paste `diagram.json` and the sketch code, then press Play.

The projects online demo link i have done->https://wokwi.com/projects/483122490669063169


## Repository structure
```
digital-dice/
|-- digital_dice/       main project code
|-- practice_tasks/     four GPIO exercises
|-- diagram.json        Wokwi circuit
|-- README.md
```

## Author
Kameshwaran M, BE Electronics and Communication Engineering
