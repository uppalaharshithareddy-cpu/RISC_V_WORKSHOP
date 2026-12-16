## Day 1 - Introduction to RISC-V ISA

---

### Objectives

- Understand RISC-V architecture.
- Compile C programs using Native GCC.
- Explore RISC-V cross-compilation.
- Perform Spike simulation.
- Understand integer number representation.

---

### 1. Native GCC Compilation

The C program calculates the sum of numbers from 1 to 9.

Native GCC Compilation

The program is compiled and executed using the Native GCC compiler.

<img width="955" height="910" alt="image" src="https://github.com/user-attachments/assets/eb8ef71c-72ae-43df-82c9-ae47e036b4e0" />

---

### 2. RISC-V Spike Simulation

The program is compiled for the RISC-V architecture and executed using the Spike ISA simulator.

Spike Simulation

<img width="955" height="910" alt="image" src="https://github.com/user-attachments/assets/aacb5c4c-14af-4294-9390-364e40a409b0" />


---

### 3. Assembly Instructions

RISC-V machine instructions are examined using the "objdump" tool.

Assembly Instruction Analysis

<img width="955" height="910" alt="image" src="https://github.com/user-attachments/assets/f71ce0dd-260e-4c6b-9f16-7933a0aa50c5" />

---

### 4. Integer Number Representation

Signed and unsigned 64-bit integer ranges are explored to understand number representation in computer systems.

Integer Representation

<img width="955" height="910" alt="image" src="https://github.com/user-attachments/assets/d36703fa-5435-4309-8604-9712b129cf35" />

---

### Conclusion

Day 1 covers native compilation, RISC-V cross-compilation, instruction analysis, and ISA simulation. These practical exercises provide a foundation for understanding RISC-V architecture and its instruction set.

---

## RISC-V Instruction Set Architecture

RISC-V is an open-standard Instruction Set Architecture (ISA) based on Reduced Instruction Set Computer (RISC) principles.

### Instruction Formats

- R-type: Register operations.
- I-type: Immediate and load operations.
- S-type: Store operations.
- B-type: Conditional branch operations.
- U-type: Upper immediate operations.
- J-type: Jump operations.

---

## GNU Compiler Toolchain

The GNU Compiler Toolchain converts C source code into an executable program through different compilation stages.

### Compilation Flow:

C Source → Preprocessing → Compilation → Assembly → Linking → Executable

---

## Spike Debugging

Spike is a RISC-V ISA simulator used to execute and debug RISC-V programs.

<img width="955" height="910" alt="image" src="https://github.com/user-attachments/assets/62448ca1-f161-4aaa-85a6-637312cb7b86" />

It supports:

- Instruction execution.
- Register inspection.
- Memory inspection.

Spike Debugging

---

### Signed and Unsigned Integers

Integer data types represent positive and negative numbers using different binary representations.

Type| Minimum| Maximum
Signed 32-bit| -2147483648| 2147483647
Unsigned 32-bit| 0| 4294967295
Signed 64-bit| -9223372036854775808| 9223372036854775807
Unsigned 64-bit| 0| 18446744073709551615

Note: Signed integers use Two's Complement representation.
