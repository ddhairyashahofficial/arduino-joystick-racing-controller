# Arduino Joystick Racing Controller

Turn an Arduino joystick into a racing game controller by converting joystick movements into keyboard inputs.

## Features

- Analog joystick steering
- Throttle and brake control
- Keyboard emulation using Python
- Works with racing games that support keyboard controls
- Simple Arduino + Python setup

## How It Works

1. Arduino reads joystick position.
2. Arduino sends commands over Serial.
3. Python receives serial data.
4. Python emulates keyboard inputs:
   - W = Accelerate
   - S = Brake/Reverse
   - A = Left
   - D = Right

## Hardware Required

- Arduino (Uno/Nano compatible)
- Analog joystick module
- USB cable
- Windows PC

## Software Required

- Arduino IDE
- Python 3.x

## Python Dependencies

Install required packages:

```bash
pip install -r requirements.txt
```

## Setup

### 1. Upload Arduino Code

Open:

```text
arduino/joystick_keyboard_racing.ino
```

Upload it to your Arduino.

### 2. Configure COM Port

Edit:

```python
ser = serial.Serial('COMX', 9600)
```

Replace `COMX` with your Arduino COM port.

Example:

```python
ser = serial.Serial('COM4', 9600)
```

### 3. Run Python Script

```bash
python python/joystick_keyboard_racing.py
```

## Controls

| Joystick Action | Keyboard Output |
|---------------|----------------|
| Forward | W |
| Backward | S |
| Left | A |
| Right | D |

<video controls>
  <source src="assets/demo.mp4" type="video/mp4">
</video>

## Future Improvements

- Adjustable sensitivity
- Support for multiple buttons
- Gamepad/XInput emulation
- GUI for COM port selection
- Profile system for different games

## License

MIT License