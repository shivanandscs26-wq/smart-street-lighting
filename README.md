# Smart Street Lighting System (Wokwi Simulation)

Sem III IoT & Cloud Skill Lab prototype using ESP32, an LDR photoresistor module, a relay module, and a lime-green LED in Wokwi.

## Pin Connections
- **LDR Sensor (`AO`):** `VP` (`GPIO 36`, Analog Input)
- **Relay Module (`IN`):** `GPIO 23` (Digital Output)
- **LED (`led1`):** Wired across the relay (`COM` / `NO`) with `5V` and `GND`

## Files
- `sketch.ino` — Embedded C++ logic for day/night detection and serial logging
- `diagram.json` — Wokwi circuit layout and wire connections
- `docs/README.md` — Additional project notes

## Wokwi Project
(https://wokwi.com/projects/481909100701773825)
