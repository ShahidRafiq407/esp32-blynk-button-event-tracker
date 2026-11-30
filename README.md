# ESP32 Blynk Button Event Tracker

An ESP32 prototype that logs hardware button events to Blynk and sends a notification. A short cooldown limits duplicate events from repeated presses.

**Stage** · Firmware prototype

## System overview

```mermaid
flowchart TD
    n0["Hardware button"] --> n1["ESP32 event filter"]
    n1["ESP32 event filter"] --> n2["Blynk datastream and notification"]
```

## Project notes

- The firmware uses a Blynk datastream and event notification.
- A hardware button supplies the events.
