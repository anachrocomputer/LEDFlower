![Static Badge](https://img.shields.io/badge/MCU-ATmega328-green "MCU:ATmega328")
![Static Badge](https://img.shields.io/badge/BOARD-Arduino-green "BOARD:Arduino")
![Static Badge](https://img.shields.io/badge/DISPLAY-KYX-1514AYG-green "DISPLAY:KYX-1514AYG")
![Static Badge](https://img.shields.io/badge/DISPLAY-KYX-2232AS-green "DISPLAY:KYX-2232AS")

# LEDFlower #

Demo sketch for the KYX-1514AYG and KYX-2232AS LED displays.
The KYX-1514AYG is described as a "fan light" in green and yellow,
and the KYX-2232AS is a double-headed arrow in red.
The Arduino sketch makes the "fan" spin and blinks the arrows.

## Pinout ##

| Arduino | Signal     | KYX-1514AYG | KYX-2232A |
|---------|------------|-------------|-----------|
| D2      | LEFTARROW  |             | 4         |
| D3      | RIGHTARROW |             | 2         |
| D4      | n/c        |             |           |
| D5      | n/c        |             |           |
| D6      | n/c        |             |           |
| D7      | n/c        |             |           |
| D8      | n/c        |             |           |
| D9      | PETALG     | 7           |           |
| D10     | PETALH     | 8           |           |
| D11     | PETALI     | 9           |           |
| D12     | PISTIL     | 10          |           |
| D13     | n/c        |             |           |
| D14/A0  | PETALA     | 1           |           |
| D15/A1  | PETALB     | 2           |           |
| D16/A2  | PETALC     | 3           |           |
| D17/A3  | PETALD     | 4           |           |
| D18/A4  | PETALE     | 5           |           |
| D19/A5  | PETALF     | 6           |           |
| GND     | GND        | 11, 12      | 1, 3      |

300&Omega; resistors in series with each LED.


