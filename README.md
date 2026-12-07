# MCT 423 — Dual-Arduino UART Serial I/O Control System (Part 2)

**Author:** Abdulhaleem Muawiya (`U23MTE1009`)  
**Course:** MCT 423 — Input/Output Control  
**Institution:** Air Force Institute of Technology (AFIT), Kaduna  

## Overview
A distributed two-node microcontroller control system using two **Arduino Uno R3** boards communicating over asynchronous **UART serial (9600 baud, 8-N-1)**:
- **ARD2 (Transmitter):** Reads four active-low push-buttons (D6–D9) and transmits single-byte ASCII command tokens via `TX` (Pin 1).
- **ARD1 (Receiver):** Receives serial frames via `RX` (Pin 0) and switches four indicator LEDs (D2–D5).

## Serial Command Protocol
| Button (ARD2) | ASCII Byte | Hex | Receiver Output (ARD1) |
| :--- | :---: | :---: | :--- |
| Button M (D6) | `'M'` | `0x4D` | All LEDs ON (`D1–D4`) |
| Button L (D7) | `'L'` | `0x4C` | `D2` (Yellow) & `D4` (White) ON |
| Button R (D8) | `'R'` | `0x52` | `D1` (Blue) & `D3` (Red) ON |
| Button S / Idle (D9) | `'S'` | `0x53` | All LEDs OFF |
