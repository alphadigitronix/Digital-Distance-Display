# 📐 Digital Distance Display Using Arduino UNO

**Project 26 — ADS Arduino Inventor Kit**

## 📌 Abstract

The **Digital Distance Display** is an Arduino-based mini project that measures the distance between an object and an **HC-SR04 Ultrasonic Sensor** and displays the measured value directly on a **16×2 I2C LCD**.

Unlike a basic ultrasonic distance meter that requires the Arduino Serial Monitor, this project provides a standalone visual display.

The HC-SR04 measures the approximate distance without physical contact, while the Arduino processes the echo timing and continuously updates the LCD.

---

## 🎯 Objective

To build a standalone digital distance-measuring system using an Arduino UNO, HC-SR04 Ultrasonic Sensor, and 16×2 I2C LCD.

---

## 🧰 Components Required

| Component                 |    Quantity |
| ------------------------- | ----------: |
| Arduino UNO               |           1 |
| HC-SR04 Ultrasonic Sensor |           1 |
| 16×2 I2C LCD Display      |           1 |
| Breadboard                |           1 |
| Jumper Wires              | As required |
| USB Cable                 |           1 |

---

## 🔌 Component Connections

### HC-SR04 Ultrasonic Sensor

| HC-SR04 | Arduino UNO |
| ------- | ----------- |
| VCC     | 5V          |
| TRIG    | D9          |
| ECHO    | D10         |
| GND     | GND         |

### I2C LCD

| I2C LCD | Arduino UNO |
| ------- | ----------- |
| VCC     | 5V          |
| GND     | GND         |
| SDA     | A4          |
| SCL     | A5          |

On the Arduino UNO:

**A4 = SDA**

**A5 = SCL**

---

## 🔄 System Flow

**Object**

↓

**HC-SR04**

↓

**Echo Travel Time**

↓

**Arduino UNO**

↓

**Distance Calculation**

↓

**I2C LCD**

↓

**Distance in cm**

---

## 📟 LCD Display

### Normal Measurement

Example:

`DISTANCE:`

`24.6 cm`

The measurement is continuously updated.

### No Valid Echo

If no valid echo is received:

`DISTANCE:`

`OUT OF RANGE`

---

## ⚙️ Working Principle

1. Arduino sends a short trigger pulse to the HC-SR04.
2. The ultrasonic sensor emits an ultrasonic burst.
3. The wave travels toward the object.
4. The object reflects the ultrasonic wave.
5. The HC-SR04 generates an ECHO pulse.
6. Arduino measures the duration of the ECHO pulse.
7. The approximate distance is calculated using the speed of sound.
8. Because the sound travels to the object and back, the calculated travel distance is divided by two.
9. The final measurement is displayed in centimeters on the LCD.
10. The process repeats continuously.

---

## 🧮 Distance Formula

The basic calculation is:

**Distance = (Echo Duration × Speed of Sound) ÷ 2**

The Arduino code uses approximately:

`Distance (cm) = Duration × 0.0343 ÷ 2`

---

## 🖼️ Circuit Diagram

Add the project circuit diagram to:

`images/Digital_Distance_Display_Circuit_Diagram.png`

---

## 💻 Arduino Code

The complete Arduino program is available in:

`Digital_Distance_Display.ino`

---

## 📚 Required Libraries

The project uses:

`Wire.h`

and:

`LiquidCrystal_I2C.h`

`Wire.h` is part of the Arduino environment.

Install a compatible **LiquidCrystal I2C** library through Arduino IDE Library Manager if required.

---

## ▶️ How to Run

1. Connect the HC-SR04 according to the connection table.
2. Connect the I2C LCD.
3. Verify all 5V and GND connections.
4. Connect the Arduino UNO to your computer.
5. Install the required LCD library.
6. Open `Digital_Distance_Display.ino`.
7. Select **Arduino UNO**.
8. Select the correct COM port.
9. Upload the program.
10. Place an object in front of the HC-SR04.
11. Observe the measured distance on the LCD.

---

## ✅ Expected Output

Place an object approximately 30 cm away.

The LCD may display:

`DISTANCE:`

`30.2 cm`

Move the object closer:

`DISTANCE:`

`15.4 cm`

Move it farther away:

`DISTANCE:`

`48.7 cm`

Small differences between the measured and actual distance are normal.

---

## 🧪 Testing

### Test 1

Place a flat object approximately **10 cm** away.

Compare the LCD reading.

### Test 2

Move the object to approximately **20 cm**.

Check whether the displayed distance increases.

### Test 3

Move the object to approximately **50 cm**.

Check the new measurement.

### Test 4

Remove the target or place it outside the configured measurement timeout.

The LCD should eventually display:

`OUT OF RANGE`

---

## 🔧 LCD I2C Address

The supplied program uses:

`0x27`

Some LCD modules may use another address, such as:

`0x3F`

If the LCD backlight turns ON but characters are not displayed:

* Check the I2C address.
* Adjust the LCD contrast potentiometer.
* Verify SDA and SCL connections.
* Confirm the installed LCD library is compatible with your module.

---

## 📝 Notes

* Keep the HC-SR04 facing the target.
* Flat, solid objects generally provide better ultrasonic reflections.
* Small, soft, irregular, or angled objects can produce unstable readings.
* Keep the ultrasonic transmitter and receiver unobstructed.
* Measurement accuracy can vary with environmental conditions.
* This is an educational distance-measurement prototype rather than a precision measuring instrument.

---

## 🌍 Applications

* Digital distance meters
* Robotics
* Proximity monitoring
* Parking prototypes
* Object-distance measurement
* Tank-level systems
* Automatic doors
* Smart automation projects

---

## 🎓 Learning Outcomes

After completing this project, you will understand:

* HC-SR04 interfacing
* Ultrasonic distance measurement
* Echo timing
* `pulseIn()`
* Distance calculations
* I2C communication
* LCD interfacing
* Real-time data display
* Sensor error handling

---

## 📜 License

This project is licensed under the **MIT License**.

Copyright (c) 2026 Alphadigitronix Solutions

See the `LICENSE` file for complete license terms.

---

## 🏢 Alphadigitronix Solutions

**ADS Arduino Inventor Kit**

**THINK • BUILD • INNOVATE**
