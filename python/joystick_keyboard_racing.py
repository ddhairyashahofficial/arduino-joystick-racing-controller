import serial
import keyboard
import time

ser = serial.Serial('COMX', 9600) # Replace 'COMX' with your actual port
time.sleep(2)

# Key states
keys = {
    "w": False,
    "s": False,
    "a": False,
    "d": False
}

def press(key):
    if not keys[key]:
        keyboard.press(key)
        keys[key] = True

def release(key):
    if keys[key]:
        keyboard.release(key)
        keys[key] = False

while True:
    try:
        data = ser.readline().decode(errors='ignore').strip()

        # THROTTLE
        if data == "ACCEL":
            press('w')
            release('s')
        elif data == "BRAKE":
            press('s')
            release('w')
        elif data == "NO_THROTTLE":
            release('w')
            release('s')

        # STEERING
        elif data == "LEFT":
            press('a')
            release('d')
        elif data == "RIGHT":
            press('d')
            release('a')
        elif data == "STRAIGHT":
            release('a')
            release('d')

    except KeyboardInterrupt:
        break
