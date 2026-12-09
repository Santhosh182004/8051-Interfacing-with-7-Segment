# Multiplexed common-anode counter

[Repository index](../README.md)

Alternates two active-high digit selects while P2 carries the anode segment patterns. The implementation multiplexes the digits despite the original parallel-port folder name.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [1_to_99_using_anode_type_7segment.uvproj](1_to_99_using_anode_type_7segment.uvproj).
- **Firmware** [1_TO_99.c](1_TO_99.c).
- **Editable circuit** [1 to 99(Parallely tow 7 segment displays with anode type).pdsprj](1%20to%2099%28Parallely%20tow%207%20segment%20displays%20with%20anode%20type%29.pdsprj).
- **Parts identified in the schematic** 7SEG-MPX2-CA-BLUE, AT89C51P.

| Firmware signal | MCU pin or port |
| --- | --- |
| `D1` | `P3.0` |
| `D2` | `P3.1` |

I/O references in the selected source include `P2`, `P3`.

## Reproducing the exercise

Open [1_to_99_using_anode_type_7segment.uvproj](1_to_99_using_anode_type_7segment.uvproj) and inspect the selected translation unit, [1_TO_99.c](1_TO_99.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
