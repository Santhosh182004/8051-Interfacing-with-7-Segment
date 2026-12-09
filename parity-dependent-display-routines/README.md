# Parity-dependent display routines

[Repository index](../README.md)

Dispatches each number from 0 through 99 to a separate display routine according to its parity.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [7_Segment_odd_Even.uvproj](7_Segment_odd_Even.uvproj).
- **Firmware** [7_Segment_Odd_Even.c](7_Segment_Odd_Even.c).
- **Editable circuit** [7_Segment_odd_even.pdsprj](7_Segment_odd_even.pdsprj).
- **Parts identified in the schematic** 7SEG-MPX2-CC, AT89C51.

| Firmware signal | MCU pin or port |
| --- | --- |
| `D1` | `P3.0` |
| `D2` | `P3.1` |
| `D3` | `P3.5` |
| `D4` | `P3.6` |

I/O references in the selected source include `P1`, `P2`, `P3`.

## Reproducing the exercise

Open [7_Segment_odd_Even.uvproj](7_Segment_odd_Even.uvproj) and inspect the selected translation unit, [7_Segment_Odd_Even.c](7_Segment_Odd_Even.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
