# Four-digit countdown

[Repository index](../README.md)

Splits 1000 down through zero into four digits and refreshes each position in turn.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [1000_to_1(Multiplexing_with_anode_type).uvproj](1000_to_1%28Multiplexing_with_anode_type%29.uvproj).
- **Firmware** [1000_TO_1.c](1000_TO_1.c).
- **Editable circuit** [1000_to_1(Multiplexing_with_common_anode_type).pdsprj](1000_to_1%28Multiplexing_with_common_anode_type%29.pdsprj), [1000_to_1.pdsprj](1000_to_1.pdsprj).
- **Parts identified in the schematic** 7SEG-MPX4-CA-BLUE, AT89C51.

| Firmware signal | MCU pin or port |
| --- | --- |
| `D1` | `P3.0` |
| `D2` | `P3.1` |
| `D3` | `P3.2` |
| `D4` | `P3.3` |

I/O references in the selected source include `P2`, `P3`.

## Reproducing the exercise

Open [1000_to_1(Multiplexing_with_anode_type).uvproj](1000_to_1%28Multiplexing_with_anode_type%29.uvproj) and inspect the selected translation unit, [1000_TO_1.c](1000_TO_1.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
