# Common-cathode digit table

[Repository index](../README.md)

Cycles through the decimal segment lookup table on P2 with a software delay between values.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [8051_Interfacing_with_7segment(Common_cathode_type).uvproj](8051_Interfacing_with_7segment%28Common_cathode_type%29.uvproj).
- **Firmware** [8051_Interfacing_with_7_segment.c](8051_Interfacing_with_7_segment.c).
- **Editable circuit** [Interfacing_with_7_Seqment_display.pdsprj](Interfacing_with_7_Seqment_display.pdsprj).
- **Parts identified in the schematic** AT89C51.

I/O references in the selected source include `P2`.

## Reproducing the exercise

Open [8051_Interfacing_with_7segment(Common_cathode_type).uvproj](8051_Interfacing_with_7segment%28Common_cathode_type%29.uvproj) and inspect the selected translation unit, [8051_Interfacing_with_7_segment.c](8051_Interfacing_with_7_segment.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
