# HomeSpan HomeKit Lab

ESP32/HomeSpan experiments focused on stable HomeKit accessories, practical operations notes, and repeatable deployment habits.

This repository is intentionally small: it is a portfolio-quality lab notebook, not a dump of one-off sketches. The goal is to show how each accessory is designed, paired, observed, recovered, and maintained over time.

## What this repo demonstrates

- A minimal HomeSpan accessory structure for ESP32.
- Stability-first habits for HomeKit devices.
- Notes for Wi-Fi, pairing, recovery, and field logging.
- A clean place to grow future HomeSpan experiments.

## Repository layout

```text
.
├── docs/
│   ├── architecture.md
│   ├── field-log-template.md
│   └── stability-checklist.md
├── examples/
│   └── simple-light/
│       ├── README.md
│       └── src/main.cpp
├── platformio.ini
└── README.md
```

## Hardware target

- ESP32 development board.
- One LED or relay output for the `simple-light` example.
- Stable 5 V USB power supply.
- 2.4 GHz Wi-Fi network available to both ESP32 and Apple Home hub/client devices.

## Safety notes

- Do not connect mains voltage directly to a breadboard or development board.
- Use an opto-isolated relay module or certified smart relay hardware for AC loads.
- Treat this repo as lab reference material; validate pinouts and electrical limits for your exact board.

## References

- HomeSpan official repository: <https://github.com/HomeSpan/HomeSpan>
- Arduino library page: <https://docs.arduino.cc/libraries/homespan/>
