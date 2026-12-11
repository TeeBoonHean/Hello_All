# Inspiration
- I don't have a blinker for at night when I run
- I run using headphones, so I don't really notice when people are behind or around me 
- Running scene around the world have grown alot 


# Purpose 
- Blink faster when cars are approaching 
- Alert user when objects nearby
- Switch to turn off "object nearby" settings (when running in groups)
- 

# Pending thoughts 
- Not sure if should make it available on phone also
- Other features

# Materials Needed 
- MCU 
- radar (low-power FMCW (Frequency-Modulated Continuous Wave) radar chips.)
- Light 
- Switch 






# Phase 1: Ideation and Requirements Analysis

Application and target users:
- Runners

Functional Requirements:
- LED shall blink faster as object approaches 
- Device shall vibrate when an object approaches 
- Device shall have an OFF button to switch off vibrate mode 
- Charge via USB cable 
-

Non-functional requirements:
- Radar shall detect to 100m radius 
- Low power battery that can last up to 16 hours without charging 

Input 
- Object appraoching 
- Event/interrupt to start vibration
- Event/interrupt to increase blinking 
- Button pressed by user 

Output
- Vibration of device 
- Increase in blinking of LED
- LED OFF
- Vibration mode OFF


Feasibility Studies and market research 
- Upon research, only a crowdfund for something similar has been done
- Most of them are smart bike tailights, not meant for humans


# Phase 2: System Architecture and Component Selection

System Function
LED Finite State Machine:
 State 1: Active (Low) -> Object is far away
 State 2: Active (Medium) -> Object is approaching 
 State 3: Active (High) -> Object is very near 
 State 4: OFF

Vibration Finite State Machine:
 State 1: Active (Low) -> Object is far away
 State 2: Active (Medium) -> Object is approaching 
 State 3: Active (High) -> Object is very near 
 State 4: OFF


![System Interaction Block Diagram](image.png)

Component Selection:
1. MCU: ESP32
- Most familiar MCU -> maybe change if familiarility with embedded systems improve

2. Peripherals:
- SMD/COB LED lights
- Button
- Vibration motor 
- Radar


3. communication protocols

4. Power Management
- USB rechargable 

Reason: Mostly 

