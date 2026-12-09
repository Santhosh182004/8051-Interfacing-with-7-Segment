# Two-button decimal counter

[Repository index](../README.md)

Increments and decrements a two-digit count, wrapping between 00 and 99. Waiting for release can interrupt display refresh.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [1_to_99_Using_Switch_With_Cathod_type_7_Segment.uvproj](1_to_99_Using_Switch_With_Cathod_type_7_Segment.uvproj).
- **Firmware** [1_to_99_using_switch.c](1_to_99_using_switch.c).
- **Editable circuit** [1_to_99_using_switch.pdsprj](1_to_99_using_switch.pdsprj).
- **Parts identified in the schematic** 7SEG-MPX2-CC, AT89C51 , BUTTON.

| Firmware signal | MCU pin or port |
| --- | --- |
| `D1` | `P3.0` |
| `D2` | `P3.1` |
| `SW1` | `P3.6` |
| `SW2` | `P3.7` |

I/O references in the selected source include `P2`, `P3`.

## Reproducing the exercise

Open [1_to_99_Using_Switch_With_Cathod_type_7_Segment.uvproj](1_to_99_Using_Switch_With_Cathod_type_7_Segment.uvproj) and inspect the selected translation unit, [1_to_99_using_switch.c](1_to_99_using_switch.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.

## Recorded simulation output

![Proteus simulation output](simulation-output.png)

The AT89C51 two-button counter displays 12 across the multiplexed digits. Frame from Santhosh’s original Proteus recording, 2026-09-25.
