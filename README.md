<div align="center">

# Arduino Embedded Systems & Hardware Portfolio (01–50)

**50 Standalone Microcontroller, Sensor-Interfacing, Automation & Robotics Builds on ATmega328P**

[![Platform](https://img.shields.io/badge/Platform-Arduino%20Uno%20%2F%20Nano-00979D?style=for-the-badge&logo=arduino&logoColor=white)](https://www.arduino.cc/)
[![Firmware](https://img.shields.io/badge/Firmware-Embedded%20C%2B%2B-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)](https://github.com/RavulaSaikiran-lab/Arduino-Projects)
[![Builds](https://img.shields.io/badge/Verified%20Projects-50%20Complete-2EA44F?style=for-the-badge)](#categorized-project-index)
[![License](https://img.shields.io/badge/License-MIT-blue?style=for-the-badge)](./LICENSE)

[Overview](#overview) • [Engineering Highlights](#engineering-highlights) • [Project Index](#categorized-project-index) • [Quick Start](#quick-start) • [Author](#author)

</div>

---

## Overview

This repository houses **50 self-contained Arduino Uno / Nano hardware engineering builds** designed for reliable bench prototyping and practical embedded systems reference. Every project folder contains:

- **Compile-Ready Firmware (`.ino`):** Clean, modular Embedded C++ sketches with conflict-free pin assignments.
- **Bill of Materials (BOM):** Exact sensor, actuator, and passive component requirements.
- **Pin-to-Pin Wiring Table:** Direct microcontroller mapping across digital, analog, PWM, I2C, and SPI buses.
- **Circuit Block Diagram:** Rendered Mermaid architecture diagrams inside every project's `README.md`.

---

## Engineering Highlights

- **Deterministic Timer & State Control:** Direct AVR Timer1 register manipulation (40 kHz phase-locked complementary PWM for acoustic levitation), non-blocking `millis()` state machines, and coordinated multi-servo quadruped gait sequencing.
- **Multi-Protocol Peripheral Integration:** Practical hardware interfacing across **I2C** (`MPU6050` 3-axis IMU, `SSD1306` OLED, `LiquidCrystal_I2C`), **SPI** (`MFRC522` RFID), **1-Wire** (`DHT11`), and **Analog/Digital** transducers (ultrasonic rangefinders, MQ-series gas sensors, optical pulse sensors, soil moisture probes, and raindrop detectors).
- **Zero-Conflict Pin Architecture:** Strict isolation between SPI (`D10–D13`), I2C (`A4/A5`), and PWM actuator channels (`D3, D5, D6, D9, D10, D11`) across all 50 builds.

---

## Repository Structure

```text
Arduino-Projects/
├── 01-automatic-street-light/
│   ├── automatic_street_light.ino
│   └── README.md
├── ...
├── 50-quadruped-servo-pet-dog/
│   ├── pet_servo_dog.ino
│   └── README.md
├── .gitignore
├── LICENSE
└── README.md
```

---

## Categorized Project Index

### 1. Robotics, Motion & Transport Systems (12 Builds)
| # | Project Title | Key Hardware & Peripherals | Folder |
| :-: | :--- | :--- | :--- |
| 05 | Object Width Calculator | Dual IR Beam Sensors, Conveyor Timing Logic | [`05-object-width-calculator`](./05-object-width-calculator) |
| 06 | Radar Security System | HC-SR04 Ultrasonic, SG90 Sweep Servo | [`06-radar-security-system`](./06-radar-security-system) |
| 10 | Emergency Traffic Light | Multi-Lane Signal LEDs, Priority Override | [`10-emergency-traffic-light`](./10-emergency-traffic-light) |
| 11 | Speed Measurement (Dual IR) | Dual IR Gates, Microsecond Velocity Calc | [`11-speed-measurement-dual-ir`](./11-speed-measurement-dual-ir) |
| 18 | Smart Parking Management | Entry/Exit IR Sensors, Gate Servo, Slot Counter | [`18-smart-parking-management`](./18-smart-parking-management) |
| 21 | Ultrasonic Blind Stick | Dual-Height HC-SR04 Sensors, Haptic Motor | [`21-ultrasonic-blind-stick`](./21-ultrasonic-blind-stick) |
| 32 | RC Car Lap Timer | IR Finish-Line Gate, 16x2 I2C LCD, Buzzer | [`32-rc-car-lap-timer`](./32-rc-car-lap-timer) |
| 34 | Automatic Railway Gate | Dual Track IR Sensors, Crossing Servo, Signals | [`34-automatic-railway-gate`](./34-automatic-railway-gate) |
| 38 | Automatic Headlight Dimmer | Forward Glare LDR, PWM High/Low Beam Control | [`38-automatic-headlight-dimmer`](./38-automatic-headlight-dimmer) |
| 47 | Automatic Rain-Sensing Wiper | Analog Raindrop Sensor, Variable-Speed Servo | [`47-automatic-rain-wiper`](./47-automatic-rain-wiper) |
| 48 | Smart Automated Toll Gate | Dual Lane IR Sensors, Barrier Servo, LCD Counter | [`48-smart-toll-gate-ir`](./48-smart-toll-gate-ir) |
| 50 | 4-Servo Quadruped Pet Dog | 4x PWM Hip Servos, Diagonal Gait, HC-SR04 | [`50-quadruped-servo-pet-dog`](./50-quadruped-servo-pet-dog) |

### 2. Industrial Safety, Environmental & Civic Automation (14 Builds)
| # | Project Title | Key Hardware & Peripherals | Folder |
| :-: | :--- | :--- | :--- |
| 12 | Rain Detection System | Raindrop Sensor Module, Buzzer & Relay Alert | [`12-rain-detection-system`](./12-rain-detection-system) |
| 13 | Noise & Air Quality Monitor | Sound Sensor, MQ-135 Air Quality Sensor | [`13-noise-air-quality-monitor`](./13-noise-air-quality-monitor) |
| 14 | Water Quality Testing | Analog Turbidity / TDS Probe, Status Indicators | [`14-water-quality-testing`](./14-water-quality-testing) |
| 16 | Solar Tracking System (LDR) | Dual LDR Differential Comparator, Tracker Servo | [`16-solar-tracking-ldr`](./16-solar-tracking-ldr) |
| 17 | Greenhouse Monitoring | DHT11 Temp/Humidity, Soil Sensor, Cooling Relay | [`17-greenhouse-monitoring`](./17-greenhouse-monitoring) |
| 19 | Industrial Gas & Fire Detection | MQ-2 Gas Sensor, IR Flame Sensor, Exhaust Relay | [`19-industrial-gas-fire-detection`](./19-industrial-gas-fire-detection) |
| 20 | Smart Agriculture Irrigation | Soil Moisture Sensor, Automated Pump Relay | [`20-iot-smart-agriculture-irrigation`](./20-iot-smart-agriculture-irrigation) |
| 22 | Earthquake / Seismic Warning | MPU6050 3-Axis IMU, Mains Cutoff Relay, Siren | [`22-earthquake-seismic-warning`](./22-earthquake-seismic-warning) |
| 24 | Automated Flood-Gate & Dam | Overhead HC-SR04, Proportional Spillway Servo | [`24-automated-flood-gate-dam`](./24-automated-flood-gate-dam) |
| 25 | Smart Grain Silo Controller | DHT11, MQ-135 Spoilage Gas Sensor, Blower Relay | [`25-smart-grain-silo-controller`](./25-smart-grain-silo-controller) |
| 28 | Smart Water Level (Dry-Run Safe) | Sump & Overhead Float Switches, Pump Relay, LCD | [`28-smart-water-level-dryrun`](./28-smart-water-level-dryrun) |
| 42 | Plant Health Monitoring System | Soil Moisture & LDR Sensors, Auto Pump Relay | [`42-plant-health-soil-moisture`](./42-plant-health-soil-moisture) |
| 44 | Automated Greenhouse Control | DHT11, Soil Probe, Fan/Pump Relays, Vent Servo | [`44-automated-greenhouse-control`](./44-automated-greenhouse-control) |
| 46 | Air Quality & CO Monitor (MQ-9) | MQ-9 Gas Sensor, Exhaust Fan Relay, LCD Siren | [`46-air-quality-monitor-mq9`](./46-air-quality-monitor-mq9) |

### 3. Security, RFID Access & Smart Kiosks (5 Builds)
| # | Project Title | Key Hardware & Peripherals | Folder |
| :-: | :--- | :--- | :--- |
| 02 | Laser Security System | Laser Diode, LDR Tripwire, Latching Alarm | [`02-laser-security-system`](./02-laser-security-system) |
| 03 | RFID Attendance System | MFRC522 SPI Reader, Serial Excel Logger, Buzzer | [`03-rfid-attendance-system`](./03-rfid-attendance-system) |
| 26 | Alcohol-Sensing Ignition Lock | MQ-3 Ethanol Sensor, Starter Relay, I2C LCD | [`26-alcohol-ignition-interlock`](./26-alcohol-ignition-interlock) |
| 29 | RFID Smart Shopping Trolley | MFRC522 Reader, Auto-Billing LCD, Remove Mode | [`29-rfid-smart-shopping-trolley`](./29-rfid-smart-shopping-trolley) |
| 37 | Automated Library Book Kiosk | MFRC522 Reader, Check-In/Out Toggle, I2C LCD | [`37-automated-library-kiosk`](./37-automated-library-kiosk) |

### 4. Smart Home, Appliances & Instruments (11 Builds)
| # | Project Title | Key Hardware & Peripherals | Folder |
| :-: | :--- | :--- | :--- |
| 01 | Automatic Street Light | LDR Voltage Divider, PWM Multi-LED Dimming | [`01-automatic-street-light`](./01-automatic-street-light) |
| 04 | Step Sequence Lights | Staircase IR / Trigger Array, Sequential LEDs | [`04-step-sequence-lights`](./04-step-sequence-lights) |
| 07 | Smart Car Wash | Entry IR Sensor, Conveyor & Water/Brush Relays | [`07-smart-car-wash`](./07-smart-car-wash) |
| 08 | Touch Sequence Light | Capacitive Touch Sensor, Multi-Stage Lighting | [`08-touch-sequence-light`](./08-touch-sequence-light) |
| 09 | Smart Window | Rain/Light Sensor, Window Actuator Servo | [`09-smart-window`](./09-smart-window) |
| 27 | Smart Garbage Bin & Fill Gauge | Dual HC-SR04 Sensors, Lid Servo, 3-Level LEDs | [`27-smart-garbage-bin-gauge`](./27-smart-garbage-bin-gauge) |
| 33 | Automatic Night Light (PIR) | PIR Motion Sensor, LDR Override, Lamp Relay | [`33-automatic-night-light-pir`](./33-automatic-night-light-pir) |
| 39 | Multi-Sensor Automated Window | Rain, MQ-2 Smoke & LDR Priority Override Servo | [`39-smart-automated-window`](./39-smart-automated-window) |
| 43 | Light Intensity Meter (LDR) | LDR Voltage Divider, Lux Estimator, 3-LED Bar | [`43-light-intensity-meter-ldr`](./43-light-intensity-meter-ldr) |
| 45 | Automatic Touchless Water Dispenser | HC-SR04 Proximity Sensor, Tap Valve Servo | [`45-automatic-water-dispenser`](./45-automatic-water-dispenser) |
| 49 | Digital Ultrasonic Distance Meter | HC-SR04 Rangefinder, cm/in Toggle, 16x2 LCD | [`49-ultrasonic-distance-meter`](./49-ultrasonic-distance-meter) |

### 5. Biomedical, Acoustic Physics & Interactive Consoles (8 Builds)
| # | Project Title | Key Hardware & Peripherals | Folder |
| :-: | :--- | :--- | :--- |
| 15 | ECG Heart Rate Monitor | AD8232 Biopotential Sensor, Serial Plotter Output | [`15-ecg-heart-rate-monitor`](./15-ecg-heart-rate-monitor) |
| 23 | Chrome Dino Runner Game | 16x2 I2C LCD Custom CGRAM Sprites, Pushbutton | [`23-lcd-dino-runner-game`](./23-lcd-dino-runner-game) |
| 30 | 8-Key Pushbutton Piano | 8 Tactile Keys, 8 Note LEDs, PWM Piezo Speaker | [`30-pushbutton-piano-note-leds`](./30-pushbutton-piano-note-leds) |
| 31 | Digital Basketball Scoreboard | IR Hoop Sensor, 24s Shot Clock, 16x2 I2C LCD | [`31-digital-basketball-scoreboard`](./31-digital-basketball-scoreboard) |
| 35 | Ultrasonic Acoustic Levitator | Timer1 40 kHz Differential PWM, L298N, Transducers | [`35-ultrasonic-acoustic-levitator`](./35-ultrasonic-acoustic-levitator) |
| 36 | Sound-Reactive VU Meter | Analog Microphone Envelope, 10-LED Bar Graph | [`36-sound-reactive-vu-meter`](./36-sound-reactive-vu-meter) |
| 40 | Joystick OLED Space Dodger | 2-Axis Analog Joystick, 0.96" SSD1306 OLED | [`40-joystick-oled-arcade-game`](./40-joystick-oled-arcade-game) |
| 41 | Health Monitoring System (Pulse) | Optical Pulse Sensor, Live BPM & Status LCD | [`41-health-monitoring-pulse-sensor`](./41-health-monitoring-pulse-sensor) |

---

## Quick Start

1. **Clone the repository:**
   ```bash
   git clone https://github.com/RavulaSaikiran-lab/Arduino-Projects.git
   ```
2. **Review wiring & circuit diagram:** Open any project directory (for example, `50-quadruped-servo-pet-dog/`) and check its `README.md` for the pinout table and Mermaid circuit diagram.
3. **Install required Arduino IDE libraries** (depending on the selected project):
   - `LiquidCrystal I2C` (16x2 I2C LCD displays)
   - `MFRC522` (SPI RFID readers)
   - `DHT sensor library` + `Adafruit Unified Sensor` (DHT11 climate sensors)
   - `Adafruit GFX Library` + `Adafruit SSD1306` (0.96" I2C OLED displays)
4. **Compile & Upload:** Open the `.ino` sketch in **Arduino IDE**, select **Arduino Uno** (or **Arduino Nano**), choose your COM port, and click **Upload**.

---

## License

Distributed under the **MIT License**. See [`LICENSE`](./LICENSE) for details.

---

## Author

**Ravula Sai Kiran** — Robotics & AI Analyst at **Edueme Research Labs Pvt. Ltd.**  
- **GitHub:** [@RavulaSaikiran-lab](https://github.com/RavulaSaikiran-lab)
- **Email:** saikiranravula98@gmail.com
