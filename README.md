# 🏠 Smart Home Controller – Embedded Systems

<p align="center">

![Arduino](https://img.shields.io/badge/Arduino-UNO-00979D?style=for-the-badge\&logo=arduino\&logoColor=white)
![Embedded C](https://img.shields.io/badge/Embedded-C-00599C?style=for-the-badge\&logo=c\&logoColor=white)
![PlatformIO](https://img.shields.io/badge/PlatformIO-IDE-orange?style=for-the-badge\&logo=platformio\&logoColor=white)
![Wokwi](https://img.shields.io/badge/Wokwi-Simulation-purple?style=for-the-badge)
![I2C](https://img.shields.io/badge/I2C-LCD-blue?style=for-the-badge)
![GitHub](https://img.shields.io/badge/GitHub-Project-black?style=for-the-badge\&logo=github)

</p>

<p align="center">
  <b>An embedded smart-home automation controller built with Arduino UNO, sensor interfacing, real-time control logic, security monitoring, manual override, LCD status display, and Wokwi virtual simulation.</b>
</p>

---

## 👨‍💻 Author

**Vayunandan Mishra**
ECE Student | Embedded Systems | IoT | Microcontrollers

---

## 📌 Project Overview

The **Smart Home Controller** is an embedded automation system developed to demonstrate how a microcontroller can monitor environmental conditions and user inputs and make real-time decisions to control home appliances and security functions.

The system integrates a **PIR motion sensor, LDR/photoresistor, DHT11 temperature sensor, pushbuttons, LEDs, buzzer, and I2C LCD** with an **Arduino UNO**.

The controller provides:

* Automatic room-light control based on **motion + darkness**
* Temperature-based **fan control**
* **Security intrusion detection**
* Audible and visual **security alerts**
* **Manual override** for light and fan
* Real-time **LCD status monitoring**
* Serial Monitor based debugging
* Complete **Wokwi virtual hardware simulation**

This project demonstrates practical embedded-systems concepts including GPIO, ADC, sensor interfacing, I2C communication, control algorithms, conditional logic, timing, hysteresis, debugging, and hardware-software integration.

---

## 🎯 Objectives

* Design a practical embedded home-automation controller.
* Interface multiple digital and analog sensors with Arduino UNO.
* Implement automatic lighting using PIR and LDR inputs.
* Implement temperature-based fan control using DHT11.
* Develop a security monitoring and intrusion-alert mechanism.
* Provide manual control through pushbuttons.
* Display real-time system information on an I2C LCD.
* Validate the system through Wokwi virtual simulation.
* Build a professional GitHub portfolio project demonstrating embedded-system development.

---

## ✨ Key Features

| Feature                    | Description                                                        |
| -------------------------- | ------------------------------------------------------------------ |
| 💡 Automatic Lighting      | Turns the room-light output ON when motion is detected in darkness |
| 🌡️ Temperature Monitoring | Continuously monitors room temperature using DHT11                 |
| 🌀 Automatic Fan Control   | Turns the fan output ON at high temperature                        |
| 🚨 Security Alert          | Activates buzzer and red LED when security mode detects motion     |
| 🎛️ Manual Override        | Allows manual control of light and fan                             |
| 📟 LCD Monitoring          | Displays temperature, fan, light and motion status                 |
| 🔍 Serial Debugging        | Prints live sensor readings and system states                      |
| ⏱️ Light Timeout           | Automatically turns light OFF after a no-motion timeout            |
| 🔄 Fan Hysteresis          | Prevents rapid ON/OFF switching around the temperature threshold   |
| 🧪 Virtual Simulation      | Complete circuit simulation using Wokwi                            |

---

## 🧠 System Architecture

```text
                    SMART HOME CONTROLLER
                            │
          ┌─────────────────┼──────────────────┐
          │                 │                  │
       SENSORS           USER INPUTS        SECURITY
          │                 │                  │
      ┌───┴────┐       ┌────┴─────┐       Security Mode
      │        │       │          │
     PIR      LDR    Manual     Manual
      │        │      Light       Fan
      │        │       │          │
      └────┬───┘       └────┬─────┘
           │                 │
           └────────┬────────┘
                    ↓
             ┌───────────────┐
             │   Arduino UNO │
             │               │
             │ Control Logic │
             │ Decision      │
             │ Making        │
             └───────┬───────┘
                     │
       ┌─────────────┼────────────────┐
       ↓             ↓                ↓
   Room Light       Fan           Security Alert
       │             │             │        │
       LED           LED         Buzzer   Red LED
                     │
                     ↓
                LCD 16x2 I2C
```

---

## ⚙️ Working Principle

### 1. Automatic Lighting

The LDR determines the room brightness while the PIR detects human motion.

```text
Motion = DETECTED
        +
Room = DARK
        ↓
Room Light = ON
```

When motion stops for the configured timeout:

```text
No Motion
    ↓
Timeout
    ↓
Room Light = OFF
```

### 2. Temperature-Based Fan

The DHT11 continuously measures temperature.

```text
Temperature >= 30°C
        ↓
Fan = ON
```

```text
Temperature <= 28°C
        ↓
Fan = OFF
```

A hysteresis region between 28°C and 30°C helps prevent rapid switching.

### 3. Security System

```text
Security Mode = ON
        +
Motion = DETECTED
        ↓
Intrusion Detected
        ↓
Buzzer = ON
Red LED = ON
LCD = INTRUDER ALERT
```

### 4. Manual Override

When manual mode is enabled:

```text
Manual Light Button → Controls Light
Manual Fan Button   → Controls Fan
```

Manual control takes priority over the corresponding automatic appliance logic.

---

## 🔌 Hardware Components

| Component           | Purpose                          |
| ------------------- | -------------------------------- |
| Arduino UNO         | Main microcontroller             |
| PIR Motion Sensor   | Human-motion detection           |
| Photoresistor / LDR | Room brightness sensing          |
| DHT11               | Temperature and humidity sensing |
| LCD1602 I2C         | System status display            |
| Pushbuttons ×4      | Security/manual controls         |
| Buzzer              | Security alarm                   |
| Green LED           | Normal system status             |
| Red LED             | Security alert                   |
| Room Light LED      | Simulated room light             |
| Fan LED             | Simulated fan                    |
| 220Ω Resistors      | LED current limiting             |

> **Safety:** LEDs are used as simulated appliance loads. Do not connect mains-voltage appliances directly to Arduino GPIO pins.

---

## 🔧 Software & Development Tools

* **Arduino UNO**
* **Embedded C / Arduino Framework**
* **Visual Studio Code**
* **PlatformIO**
* **Wokwi**
* **Git & GitHub**
* **DHT Sensor Library**
* **LiquidCrystal_I2C**
* **Adafruit Unified Sensor**

---

## 📍 Pin Configuration

| Device              | Arduino Pin | Type                 |
| ------------------- | ----------: | -------------------- |
| PIR OUT             |          D2 | Digital Input        |
| Security Button     |          D3 | Digital Input        |
| Manual Mode Button  |          D4 | Digital Input        |
| Manual Light Button |          D5 | Digital Input        |
| Manual Fan Button   |          D6 | Digital Input        |
| Buzzer              |          D7 | Digital Output       |
| Green Status LED    |          D8 | Digital Output       |
| Red Alert LED       |          D9 | Digital Output       |
| Room Light LED      |         D10 | Digital Output       |
| Fan LED             |         D11 | Digital Output       |
| LDR Analog Output   |          A0 | Analog Input         |
| DHT11 DATA          |          A1 | Digital Sensor Input |
| LCD SDA             |          A4 | I2C                  |
| LCD SCL             |          A5 | I2C                  |
| Sensors / Modules   |          5V | Power                |
| Sensors / Modules   |         GND | Ground               |

---

## 🔄 Control Logic

```text
                    START
                      │
                      ↓
              Read Sensor Inputs
                      │
          ┌───────────┼───────────┐
          │           │           │
          ↓           ↓           ↓
        Motion       LDR        DHT11
          │           │           │
          │           │      Temperature
          │           │           │
          └─────┬─────┘           │
                ↓                 ↓
           Dark + Motion     Temperature
                │                 │
                ↓                 ↓
            Light ON          Fan Control
                │                 │
                └────────┬────────┘
                         ↓
                  Security Check
                         │
                Security + Motion?
                         │
                    ┌────┴────┐
                    │         │
                   YES        NO
                    │         │
                    ↓         ↓
                Buzzer ON   Normal
                Red LED ON
                    │
                    ↓
                 LCD Update
                    │
                    ↓
                  Repeat
```

---

## 🛡️ Security Priority

The controller follows this practical priority model:

```text
1. Security Logic
        ↓
2. Manual Override
        ↓
3. Automatic Control
```

The security alarm is independently controlled so that intrusion detection remains active whenever security mode is enabled and motion is detected.

---

## 📟 LCD Display

### Normal Operation

```text
+----------------+
|T:29.0C F:OFF   |
|L:ON M:ON       |
+----------------+
```

### Security Alert

```text
+----------------+
|INTRUDER ALERT  |
|SECURITY ACTIVE |
+----------------+
```

---

## 🖥️ Serial Monitor Output

Example:

```text
----------------------------------------
Temperature : 29.0 C
Humidity    : 56.0 %
LDR Value   : 380
Room        : DARK
Motion      : DETECTED
Security    : DISABLED
Manual Mode : OFF
Light       : ON
Fan         : OFF
Alarm       : SAFE
----------------------------------------
```

Security example:

```text
----------------------------------------
Temperature : 29.0 C
Humidity    : 56.0 %
LDR Value   : 380
Room        : DARK
Motion      : DETECTED
Security    : ENABLED
Manual Mode : OFF
Light       : ON
Fan         : OFF
Alarm       : ACTIVE
----------------------------------------
```

---

# 🧪 Wokwi Virtual Simulation

The complete embedded circuit is simulated using **Wokwi**.

The simulation includes:

* Arduino UNO
* PIR motion sensor
* Photoresistor
* DHT11
* LCD1602 I2C
* Four pushbuttons
* Buzzer
* Status LED
* Security LED
* Room-light LED
* Fan LED

### Simulation Workflow

```text
Write Embedded C
       ↓
PlatformIO Build
       ↓
Generate firmware.hex
       ↓
Wokwi Simulation
       ↓
Change Sensor Conditions
       ↓
Observe Outputs
       ↓
Validate System
```

### Start the simulation

Build the project:

```bash
pio run
```

Then start Wokwi from VS Code:

```text
F1
→ Wokwi: Start Simulator
```

---

## 🧪 Demonstration Scenarios

### Scenario 1 — Bright Room + No Motion

```text
Room       = BRIGHT
Motion     = OFF
Temperature = 25°C
```

Expected:

```text
Light = OFF
Fan = OFF
Alarm = SAFE
```

### Scenario 2 — Dark Room + Motion

```text
Room       = DARK
Motion     = ON
```

Expected:

```text
Light = ON
```

### Scenario 3 — High Temperature

```text
Temperature = 32°C
```

Expected:

```text
Fan = ON
```

### Scenario 4 — Normal Temperature

```text
Temperature = 25°C
```

Expected:

```text
Fan = OFF
```

### Scenario 5 — Security Alert

```text
Security = ON
Motion = ON
```

Expected:

```text
Buzzer = ON
Red LED = ON
LCD = INTRUDER ALERT
```

### Scenario 6 — Manual Override

```text
Manual Mode = ON
Manual Light = ON
Manual Fan = ON
```

Expected:

```text
Light = ON
Fan = ON
```

---

# 📸 Project Screenshots

## Complete Wokwi Circuit

![Complete Wokwi Circuit](screenshots/complete_wokwi_circuit.png)

## Automatic Lighting

Dark room + motion detected causes the simulated room light to turn ON.

![Automatic Light](screenshots/automatic_light.png)

## Temperature-Based Fan Control

High temperature activates the simulated fan output.

![Temperature Based Fan](screenshots/temperature_fan.png)

## Security Alert

Security mode combined with motion detection activates the intrusion alarm.

![Security Alert](screenshots/security_alert.png)

---

## 🧪 Testing

The project includes dedicated test cases covering:

| Test | Condition                    | Expected Result      |
| ---- | ---------------------------- | -------------------- |
| TC01 | Bright room + no motion      | Light OFF            |
| TC02 | Dark room + motion           | Light ON             |
| TC03 | No motion timeout            | Light OFF            |
| TC04 | Temperature 32°C             | Fan ON               |
| TC05 | Temperature 25°C             | Fan OFF              |
| TC06 | Temperature around threshold | Stable fan state     |
| TC07 | Security OFF + motion        | No alarm             |
| TC08 | Security ON + no motion      | No alarm             |
| TC09 | Security ON + motion         | Alarm ON             |
| TC10 | Manual mode + light          | Manual light control |
| TC11 | Manual mode + fan            | Manual fan control   |
| TC12 | DHT11 sensor failure         | Safe fan state       |
| TC13 | Rapid condition changes      | Stable operation     |
| TC14 | System reset                 | Safe initial state   |

Detailed test documentation is available in [`test_cases/`](test_cases/) and [`docs/testing.md`](docs/testing.md).

---

## 📂 Project Structure

```text
Smart-Home-Controller-Embedded-System/
│
├── src/
│   └── main.cpp
│
├── simulation/
│   └── smart_home_simulation.py
│
├── test_cases/
│   └── test_cases.md
│
├── docs/
│   ├── project_overview.md
│   ├── system_architecture.md
│   ├── hardware_and_wiring.md
│   ├── automation_logic.md
│   ├── simulation_guide.md
│   ├── testing.md
│   ├── troubleshooting.md
│   └── future_scope.md
│
├── screenshots/
│   ├── automatic_light.png
│   ├── complete_wokwi_circuit.png
│   ├── security_alert.png
│   └── temperature_fan.png
│
├── circuit_diagram/
│
├── diagram.json
├── wokwi.toml
├── platformio.ini
├── README.md
└── .gitignore
```

---

## 🚀 Installation & Setup

### 1. Clone the repository

```bash
git clone https://github.com/Vayu-143/Smart-Home-Controller-Embedded-System.git
cd Smart-Home-Controller-Embedded-System
```

### 2. Open the project

Open the project in **Visual Studio Code**.

### 3. Install PlatformIO

Install the **PlatformIO IDE** extension.

### 4. Build the project

```bash
pio run
```

### 5. Upload to Arduino UNO

Connect an Arduino UNO and run:

```bash
pio run -t upload
```

### 6. Open Serial Monitor

```bash
pio device monitor
```

Baud rate:

```text
9600
```

### 7. Run Wokwi Simulation

Open:

```text
diagram.json
```

Then:

```text
F1
→ Wokwi: Start Simulator
```

---

## 🐛 Troubleshooting

### LCD not displaying

Check:

```text
SDA → A4
SCL → A5
VCC → 5V
GND → GND
```

### DHT11 error

Check:

```text
DHT11 DATA → A1
VCC → 5V
GND → GND
```

### LDR logic reversed

The current Wokwi implementation uses:

```cpp
roomDark = (ldrValue > DARK_THRESHOLD);
```

The threshold can be adjusted after observing the LDR ADC value in the Serial Monitor.

### Buttons not responding

The buttons use `INPUT_PULLUP`:

```text
Released → HIGH
Pressed → LOW
```

Therefore each button should be connected between the corresponding GPIO pin and GND.

---

## 📈 Results

The completed prototype demonstrates:

* Successful multi-sensor interfacing
* Motion-based automatic lighting
* Temperature-based fan control
* Security intrusion detection
* Audible and visual alert generation
* Manual appliance control
* LCD-based system monitoring
* Serial debugging
* Virtual hardware simulation
* Structured testing and documentation

The project provides practical hands-on experience in **embedded programming, GPIO control, ADC, sensor interfacing, I2C communication, control logic, timing, debugging, simulation, and hardware-software integration**.

---

## 💼 Industry Relevance

The concepts demonstrated in this project are applicable to:

* Smart Home Systems
* Building Automation
* Smart Offices
* Security Systems
* IoT Devices
* Energy Management
* Industrial Automation
* Building Management Systems
* Embedded Control Systems

The project is particularly relevant for roles such as:

* Embedded Systems Engineer
* Firmware Engineer
* IoT Engineer
* Electronics Engineer
* Automation Engineer
* Hardware-Software Integration Engineer

---

## ⚠️ Limitations

* The current prototype uses LEDs as simulated appliance loads.
* The system is locally controlled and does not include cloud connectivity.
* No mobile application is implemented.
* No dedicated energy-monitoring module is included.
* Wokwi simulation is used for virtual hardware validation.

---

## 🔮 Future Improvements

Possible future extensions include:

* ESP32-based Wi-Fi connectivity
* Mobile/web dashboard
* MQTT communication
* Cloud data logging
* Remote appliance control
* Energy monitoring
* Smart scheduling
* Push notifications
* Voice control
* OTA firmware updates
* Advanced occupancy detection
* Integration with larger Building Management Systems

---

## 📚 Documentation

Detailed project documentation is available in the [`docs/`](docs/) directory.

| Document                                           | Description                       |
| -------------------------------------------------- | --------------------------------- |
| [Project Overview](docs/project_overview.md)       | Project goals and overview        |
| [System Architecture](docs/system_architecture.md) | System architecture and data flow |
| [Hardware & Wiring](docs/hardware_and_wiring.md)   | Component connections             |
| [Testing](docs/testing.md)                         | Test cases and validation         |

---

## 🎓 Learning Outcomes

Through this project, I gained practical experience in:

* Arduino UNO programming
* Embedded C
* GPIO configuration
* Digital and analog inputs
* ADC-based sensor reading
* PIR motion detection
* LDR interfacing
* DHT11 interfacing
* I2C LCD communication
* Actuator control
* Security logic
* Manual override design
* Hysteresis-based control
* Non-blocking timing using `millis()`
* Serial debugging
* Virtual hardware simulation
* Test-case development
* Git and GitHub workflow
* Technical project documentation

---

## 🔗 Repository

**GitHub:**
https://github.com/Vayu-143/Smart-Home-Controller-Embedded-System

---

## 👤 Author

### Vayunandan Mishra

**ECE Student | Embedded Systems | IoT | Microcontrollers**

Interested in developing practical solutions at the intersection of **electronics, embedded systems, automation, IoT, and intelligent control systems**.

---

## ⭐ Support

If you find this project useful for learning embedded systems or IoT, consider giving the repository a ⭐ on GitHub.

---

<p align="center">
  <b>Built with Arduino UNO • Embedded C • PlatformIO • Wokwi • GitHub</b>
</p>
