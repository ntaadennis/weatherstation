# Environmental Monitoring Station

A compact environmental monitoring station built around an Arduino Nano, designed to measure environmental conditions in real time. The device uses a BME280 environmental sensor to measure temperature, humidity, and atmospheric pressure, displaying the data on a 1.3" OLED display.

To create a robust standalone device, all electronics are soldered onto a custom perfboard and powered by a rechargeable Li-Ion battery with an integrated charging module. A custom 3D-printed enclosure is currently being designed to house the electronics.

---

## Features

- Real-time temperature measurement
- Relative humidity measurement
- Atmospheric pressure measurement
- Live data display on OLED
- Rechargeable Li-Ion battery
- Integrated USB charging circuit
- Compact standalone design
- Hand-soldered perfboard assembly
- Custom 3D-printed enclosure (work in progress)

---

## Hardware

| Component | Description |
|-----------|-------------|
| Arduino Nano | Main microcontroller |
| BME280 | Temperature, humidity and pressure sensor |
| 1.3" OLED Display | I²C display for sensor data |
| Li-Ion Battery | Portable power supply |
| Li-Ion Charging Module | USB charging and battery management |
| Perfboard | Permanent soldered prototype |

---

## Software

The firmware is written in **C++** using the Arduino framework.

Topics covered:

- Embedded C++
- I²C communication
- Sensor integration
- OLED display control
- Periodic sensor polling
- Embedded software architecture
- Resource-constrained programming

---

## Project Structure

```text
.
├── src/
├── include/
├── docs/
├── images/
├── enclosure/
├── schematics/
└── README.md
```

---

## Electronics

The circuit is assembled on a soldered perfboard to create a durable prototype suitable for portable operation.

The device includes:

- Arduino Nano
- BME280 sensor
- OLED display
- Rechargeable Li-Ion battery
- USB charging module
- Power switch

---

## Power Supply

The station is powered by a rechargeable Li-Ion battery, making it completely portable.

The charging circuit allows the battery to be recharged via USB without removing it from the enclosure.

---

## Enclosure

A custom enclosure is currently being designed using CAD software.

Goals:

- Compact design
- Battery compartment
- Easy USB charging access
- Display window
- Sensor ventilation
- Mounting points for the PCB

---

## Future Improvements

- Battery level monitoring
- Low-power sleep mode
- SD card data logging
- ESP32 version with Wi-Fi
- MQTT support
- Remote monitoring dashboard
- Weatherproof enclosure

---

## Gallery

### Prototype

*(Images coming soon)*

- Finished device
- Perfboard assembly
- Internal electronics
- OLED display
- CAD model
- Finished enclosure

---

## Technologies

- C++
- Arduino
- Embedded Programming
- I²C
- BME280
- OLED Display
- Li-Ion Power Management
- Electronics Prototyping
- Perfboard Soldering
- 3D CAD
- 3D Printing
- Git

---

## Lessons Learned

This project marks my first complete embedded systems project.

During development I gained practical experience in:

- Embedded C++ development
- Sensor integration
- I²C communication
- Electronic circuit assembly
- Battery-powered embedded devices
- Power management
- PCB prototyping using perfboard
- Mechanical design using CAD
- End-to-end embedded system development

The project represents an important step in my transition from professional full-stack software development toward embedded systems engineering.

---

## License

MIT License