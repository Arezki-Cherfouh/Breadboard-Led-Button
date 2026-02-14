# Arduino Button-Controlled Light & Sound Show

An interactive Arduino project that responds to button presses with an alternating LED sequence and changing buzzer tones.

## Description

When you press the button, this project creates a synchronized light and sound show:

- LEDs A and B alternate blinking
- Buzzer plays alternating tones (1000Hz and 800Hz)
- Sequence repeats as long as button is held
- Everything stops when button is released

Perfect for learning:

- Digital input reading with `digitalRead()`
- Tone generation with `tone()` and `noTone()`
- Real-time output control based on input
- Basic synchronization of multiple outputs

## Hardware Required

- Arduino board (Uno, Nano, Mega, etc.)
- Push button
- 2 LEDs (any colors)
- Passive buzzer
- 10kΩ resistor (for button pull-down)
- 2x 220Ω resistors (for LEDs)
- Breadboard and jumper wires

## Circuit Diagram

Button: Pin 2 ───[Button]─── 5V
│
[10kΩ]
│
GND

LED A: Pin 13 ───[220Ω]───[LED]─── GND
LED B: Pin 12 ───[220Ω]───[LED]─── GND

Buzzer: Pin 8 ───[Buzzer]─── GND

## How It Works

1. **Setup Phase**: Configures pins for input (button) and outputs (LEDs, buzzer)

2. **Main Loop**:
   - Reads button state (HIGH when pressed, LOW when released)
   - If button pressed:
     - Alternates between two sequences every 150ms
     - Each sequence lights one LED and plays a specific tone
   - If button released:
     - Turns off all LEDs
     - Stops buzzer tone

3. **Sequence 1**: LED A ON, LED B OFF, 1000Hz tone
4. **Sequence 2**: LED A OFF, LED B ON, 800Hz tone

## Installation & Usage

1. **Setup Arduino IDE**:
   - Install Arduino IDE from [arduino.cc](https://www.arduino.cc)
   - Connect your Arduino board via USB

2. **Upload Code**:
   - Copy the code to a new sketch
   - Select your board (Tools → Board)
   - Select correct port (Tools → Port)
   - Click Upload (→)

3. **Test the Project**:
   - Press and hold the button
   - Watch LEDs alternate and listen to changing tones
   - Release button to stop

## Customization Ideas

- **Change LED pins**: Modify `LED_A` and `LED_B` constants
- **Adjust timing**: Change delay values for faster/slower sequences
- **Add more tones**: Create longer sequences with different frequencies
- **Add memory**: Store last button state to create toggle behavior
- **Add debouncing**: Implement software debouncing for cleaner input

## Troubleshooting

| Problem               | Solution                                                      |
| --------------------- | ------------------------------------------------------------- |
| Button not responding | Check button wiring and pull-down resistor                    |
| No sound              | Verify buzzer is passive (not active) and connected correctly |
| LEDs too dim          | Reduce resistor values (min 220Ω)                             |
| Erratic behavior      | Add debouncing or check connections                           |

## License

This project is open-source and free to use for learning and experimentation. Feel free to modify and build upon it!
