# Multiplexed common-cathode counter

[Repository index](../README.md)

Splits 00–99 into decimal digits and alternates two active-low digit selects on a shared P2 segment bus.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [1_to_99(Multiplexing).uvproj](1_to_99%28Multiplexing%29.uvproj).
- **Firmware** [1_to_99_With_Multiplexing.c](1_to_99_With_Multiplexing.c).
- **Editable circuit** [ 1 to 99(Multiplexing).pdsprj](%201%20to%2099%28Multiplexing%29.pdsprj).
- **Parts identified in the schematic** 7SEG-MPX2-CC-BLUE, AT89C51.

| Firmware signal | MCU pin or port |
| --- | --- |
| `D1` | `P3.0` |
| `D2` | `P3.1` |

I/O references in the selected source include `P2`, `P3`.

## Reproducing the exercise

Open [1_to_99(Multiplexing).uvproj](1_to_99%28Multiplexing%29.uvproj) and inspect the selected translation unit, [1_to_99_With_Multiplexing.c](1_to_99_With_Multiplexing.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
