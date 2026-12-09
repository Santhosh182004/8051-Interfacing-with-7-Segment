# Even-number display study

[Repository index](../README.md)

The display cycles through even numbers from 00 to 98. The original counter continued to 999, so tens could exceed the last lookup-table index, 9. The upper bound is now 100.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [odd_numbers_only.uvproj](odd_numbers_only.uvproj).
- **Firmware** [7_segment_odd_only.c](7_segment_odd_only.c).
- **Editable circuit** [7_Segment_Odd_only.pdsprj](7_Segment_Odd_only.pdsprj).
- **Parts identified in the schematic** 7SEG-MPX2-CC-BLUE, AT89C51.

| Firmware signal | MCU pin or port |
| --- | --- |
| `D1` | `P3.0` |
| `D2` | `P3.1` |

I/O references in the selected source include `P2`, `P3`.

## Reproducing the exercise

Open [odd_numbers_only.uvproj](odd_numbers_only.uvproj) and inspect the selected translation unit, [7_segment_odd_only.c](7_segment_odd_only.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.

## Engineering notes

- The Keil project source list was repaired to select the C file in this folder.
