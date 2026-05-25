# Stability Checklist

Use this before treating a HomeKit accessory as "done".

## Firmware

- Firmware version is visible in the Home app.
- Serial logs show clean boot and pairing state.
- Reboot restores the expected accessory state.
- No hard-coded Wi-Fi passwords or private keys are committed.

## Network

- ESP32, Home hub, and iOS/macOS client can discover each other through mDNS.
- Signal strength is stable at the intended install location.
- IoT VLAN/firewall rules are documented.

## Hardware

- Pin assignments are written down.
- Relay/LED logic is confirmed as active-high or active-low.
- Power supply is stable under real load.
- Any mains-voltage control is isolated and enclosed.

## Recovery

- Reset/pairing procedure is documented.
- Last known good firmware is tagged or easy to rebuild.
- Field log includes deployment date, board, firmware, and issue history.
