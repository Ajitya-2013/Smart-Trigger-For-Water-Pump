# 🌱 Smart Weather-Aware Irrigation Controller

An Arduino-based automated irrigation control system that monitors **soil moisture**, **rainfall**, and **ambient sound (thunder)** to intelligently manage a water pump or motor. 

By preventing unnecessary watering during rainstorms or when the soil is already sufficiently hydrated, this system conserves water and protects crops and equipment during severe weather.

---

## ✨ Features
* **Soil Moisture Monitoring:** Prevents overwatering by checking if soil hydration has reached the target threshold.
* **Rain Detection:** Immediately halts irrigation when rainfall is detected.
* **Thunder / Loud Sound Detection:** Uses an analog sound sensor to detect thunderclaps or severe storm noise, shutting off the motor for safety.
* **Modular Logic:** Clean, readable helper functions (`moisture()`, `rain()`, `thunder()`) for easy threshold calibration and expansion.

---

## 🛠️ Hardware Components
* **Microcontroller:** Arduino Uno / Nano (or compatible board)
* **Soil Moisture Sensor:** Analog output connected to `A0`
* **Raindrop Sensor Module:** Analog output connected to `A1`
* **Sound Sensor Module:** Analog output connected to `A2`
* **Actuator:** Relay Module / DC Water Pump *(to be connected to a digital output pin)*
* **Misc:** Jumper wires, breadboard, and power supply

---

## 🔌 Pin Configuration

| Component | Arduino Pin | Signal Type |
| :--- | :---: | :---: |
| Soil Moisture Sensor | `A0` | Analog Input |
| Rain Sensor | `A1` | Analog Input |
| Sound Sensor | `A2` | Analog Input |

---

## ⚙️ How It Works
The system continuously reads analog values (`0–1023`) from all three sensors inside the main `loop()`:
1. **Moisture Check:** Compares `moistureValue` against `moistureThreshold`.
2. **Rain Check:** Compares `rainValue` against `rainThreshold`.
3. **Thunder Check:** Compares `soundValue` against `soundThreshold`.

If **any** of the three conditions are triggered (`moisture() || rain() || thunder()`), the system sets `motorOff = true` to stop irrigation. Otherwise, `motorOff` remains `false`.

---

## 🚀 Getting Started
1. Clone this repository:
   ```bash
   git clone https://github.com/Ajitya-2013/Smart-Trigger-For-Water-Pump.git
