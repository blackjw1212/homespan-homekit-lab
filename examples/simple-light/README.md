# Simple Light Example

Minimal HomeSpan light accessory for an ESP32 development board.

## Behavior

- Creates one HomeKit light bulb service.
- Maps the HomeKit `On` characteristic to one GPIO output.
- Uses serial logs for boot and state-change visibility.

## Default pin

The example uses GPIO `2`, which is often connected to an onboard LED on common ESP32 dev boards. Change `LED_PIN` in `src/main.cpp` for your hardware.

## Build

```bash
pio run -e esp32dev
```

## Flash and monitor

```bash
pio run -e esp32dev -t upload
pio device monitor -b 115200
```
