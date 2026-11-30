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

## Components

| Component | Use | Verified model or detail |
| --- | --- | --- |
| ESP32-S3-DevKitC-1 | Event controller | PlatformIO esp32-s3-devkitc-1 |
| Push button | Event input | GPIO17 with internal pull-up |

## Pin assignments

| Board | Signal | Pin | Notes |
| --- | --- | --- | --- |
| ESP32-S3-DevKitC-1 | Event button | GPIO17 | Input with internal pull-up |

## Setup and verification

1. Check that a button press produces one event on a sandbox dashboard.
2. Press again during the cooldown, then after it, to check suppression and recovery.

## Configuration notes

- The PlatformIO target is esp32-s3-devkitc-1. The project records button events and has no documented location-tracking input.

## Release notes

- The public bench copy preserves the button edge and cooldown. It logs events over serial. The original Blynk configuration and fixed message link stay out of the repository.

## Source files

- [source/platformio.ini](source/platformio.ini)
- [source/src/main.cpp](source/src/main.cpp)
