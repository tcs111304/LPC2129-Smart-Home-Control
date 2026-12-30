# LPC2129 Smart Home Control (ARM7 + Bluetooth HC-05)

A dual-mode home automation mini-project built on the **LPC2129 (ARM7TDMI)** microcontroller. It allows controlling a bulb and a fan either manually using push-button switches or wirelessly via an **HC-05 Bluetooth module** using UART0.

## Features
- **Manual Mode (`P0.16`):** Control the bulb (`P0.14`) and fan (`P0.15`) using active-low push buttons. Includes a manual mode indicator LED (`P0.17`).
- **Bluetooth Mode (UART0 @ 9600 baud):** Wirelessly control appliances from a smartphone serial terminal app using simple character commands.
- **Active-Low Logic:** Both input switches and status LEDs use active-low interfacing.

## Circuit Diagram
![LPC2129 Smart Home Control Circuit Diagram](circuit_diagram.jpg)

## Pin Connections
| Component | LPC2129 Pin | Logic / Notes |
|---|---|---|
| OFF Switch | `P0.13` | Active-Low |
| Bulb Switch | `P0.14` | Active-Low |
| Fan Switch | `P0.15` | Active-Low |
| Mode Select Switch | `P0.16` | Active-Low |
| Manual Mode LED | `P0.17` | Active-Low (330Ω) |
| Bulb Status LED | `P0.18` | Active-Low (330Ω) |
| Fan Status LED | `P0.19` | Active-Low (330Ω) |
| HC-05 RXD | `P0.0` (TXD0) | Cross-connected |
| HC-05 TXD | `P0.1` (RXD0) | Cross-connected |

## Bluetooth Commands
- `a` : Bulb ON
- `b` : Bulb OFF
- `c` : Fan ON
- `d` : Fan OFF
- `O` : Exit Bluetooth Mode

## How to Run
1. Open the `.c` and `.h` files in **Keil µVision** targeting **LPC2129**.
2. Build the project and generate the `.hex` file.
3. Flash the `.hex` file onto the LPC2129 board using **Flash Magic**.
4. Pair your phone with the **HC-05** module and connect via a Bluetooth Serial Terminal app (9600 baud).
