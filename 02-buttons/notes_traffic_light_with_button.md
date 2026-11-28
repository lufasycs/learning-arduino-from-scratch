10/6/26 - 15/6/26
Difficulty: Intermediate

# Traffic light with a pedestrian button

## Objective: Improve the standard traffic light version by using a state machine.

## What I wanted to learn:
* Handling digital inputs.
* Using INPUT_PULLUP.
* State machines.
* Timing with millis().

## Components
* Arduino Uno
* Protoboard
* 2 Red LED
* Yellow LED
* 2 Green LED
* 5 Resistences 220
* Button
* Several  jumpers

## Operation:
* The system begins with a green light for cars.
* The pedestrian presses the button.
* The light for cars turns yellow for 2 seconds.
* The light for cars turns red.
* Pedestrians get a green light for 5 seconds.
* The system returns to its initial state.

## Key Learnings:
* The difference between digital and analog inputs.
* How a button with a pull-up resistor works.
* The advantages of using `millis()` over `delay()`.
* How to design a program using states.

## Challenges:
* The button was unresponsive because I used `INPUT_PULLUP` but compared the input against `HIGH`.
* The traffic light system kept resetting because I was using `delay()`.
* The push-button was oriented incorrectly on the breadboard.

## How I resolved them:
* I learned how `INPUT_PULLUP` functions.
* I updated the logic to implement a state machine.
* I corrected the orientation of the button on the breadboard.

## Future Improvements:
* Implement a counter so pedestrians can see how much time remains before the state changes.

<img width="362" height="572" alt="image" src="https://github.com/user-attachments/assets/f1a7e772-1ca2-416f-b880-2385e75cdaa3" />
