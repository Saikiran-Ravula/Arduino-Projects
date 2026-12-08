# Ultrasonic Standing-Wave Acoustic Levitator

Configures Arduino Uno hardware Timer1 registers to generate phase-locked complementary 40 kHz square waves on `D9` and `D10`, driving an L298N H-bridge and opposing ultrasonic transducers to trap lightweight foam beads in acoustic pressure nodes.

## Pinout & Wiring
| Component | Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| L298N IN1 (Phase A) | IN1 | D9 (Timer1 OC1A) |
| L298N IN2 (Phase B Inverted) | IN2 | D10 (Timer1 OC1B) |
| 40 kHz Transducers | OUT1 / OUT2 | L298N Motor A Outputs |

## Circuit Diagram
```mermaid
graph LR
    UNO[Arduino Uno Timer1] -->|D9/D10 40kHz| L298N[L298N H-Bridge Driver]
    L298N -->|40kHz Differential| TX[Opposing 40kHz Transducers]
```
