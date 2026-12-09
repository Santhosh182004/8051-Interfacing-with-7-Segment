# Common-anode digit table

[Repository index](../README.md)

Writes ten segment patterns to P2 in sequence to display decimal digits with an anode-type display.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [8051_Interfacing_with_7_Segment(Anode_type).uvproj](8051_Interfacing_with_7_Segment%28Anode_type%29.uvproj).
- **Firmware** [8051_Interfacing_with_7Segment.c](8051_Interfacing_with_7Segment.c).
- **Editable circuit** [8051_Interfacing_with_7_segment(Anode common type).pdsprj](8051_Interfacing_with_7_segment%28Anode%20common%20type%29.pdsprj).
- **Parts identified in the schematic** 7SEG-MPX1-CA, AT89C51P.

I/O references in the selected source include `P2`.

## Reproducing the exercise

Open [8051_Interfacing_with_7_Segment(Anode_type).uvproj](8051_Interfacing_with_7_Segment%28Anode_type%29.uvproj) and inspect the selected translation unit, [8051_Interfacing_with_7Segment.c](8051_Interfacing_with_7Segment.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
