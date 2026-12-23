# Smart Parking System

A sensor detects an approaching vehicle and triggers a servo gate. The simulation adds a check for available spaces.

**Documented design** · Arduino Nano · HC-SR04 · Servo · RGB LED · Buzzer

![Smart Parking System concept](docs/concept.webp)

*Concept illustration for the engineering portfolio.*

## How it works

1. Detect a vehicle at the entrance.
2. Actuate the servo gate. The simulation also checks availability.
3. Indicate entry or full status using LED and buzzer.

Complete occupancy management is proposed, not demonstrated in the documented design.

## Run the C example

[parking.c](src/parking.c) isolates the decision logic so you can test it without a board. This educational example runs on a computer and does not include hardware drivers or the original board firmware.

```sh
gcc -std=c11 -DTEST src/parking.c -o check
./check
```

The program exits silently when all assertions pass. Hardware behavior requires separate validation.

## Next iteration

Implement an entry/exit state machine, independent parking slot sensors and a reliable occupancy counter.

[View the project on my portfolio](https://avula-yogesh.dearpause16.chatgpt.site/projects/parking) · Avula Yogesh
