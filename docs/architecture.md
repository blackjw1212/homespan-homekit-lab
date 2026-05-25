# Architecture Notes

## Design goals

- Keep each accessory small enough to debug from serial logs.
- Separate HomeKit behavior from hardware driver code.
- Record Wi-Fi, pairing, firmware, and hardware changes before deployment.
- Prefer predictable recovery over clever automation.

## Accessory lifecycle

1. Build and flash the sketch.
2. Configure Wi-Fi through the HomeSpan serial interface.
3. Pair with Apple Home.
4. Verify state changes from Home, physical inputs, and reboot recovery.
5. Record firmware version, board, pins, and known limitations.

## Operational assumptions

- HomeKit traffic must stay on a network path where mDNS works reliably.
- IoT VLANs should allow only the flows needed for HomeKit discovery/control.
- Accessory names should be stable and descriptive enough for later troubleshooting.
