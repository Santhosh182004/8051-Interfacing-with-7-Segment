# Parallel two-digit counter

[Repository index](../README.md)

Writes the tens pattern to P2 and the units pattern to P3 using nested loops. The sequence starts at 00 and ends at 99.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [1_to_99_without_multiplexing.uvproj](1_to_99_without_multiplexing.uvproj).
- **Firmware** [1_TO_99_WITHOUT_MULTIPLEXING.c](1_TO_99_WITHOUT_MULTIPLEXING.c).
- **Editable circuit** [1 to 99.pdsprj](1%20to%2099.pdsprj).
- **Parts identified in the schematic** 7SEG-MPX1-CC, 7SEG-MPX1-CC , AT89C51.

I/O references in the selected source include `P2`, `P3`.

## Reproducing the exercise

Open [1_to_99_without_multiplexing.uvproj](1_to_99_without_multiplexing.uvproj) and inspect the selected translation unit, [1_TO_99_WITHOUT_MULTIPLEXING.c](1_TO_99_WITHOUT_MULTIPLEXING.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
