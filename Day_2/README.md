## Day 2 - ABI and Basic RTL Verification

---

### Objectives

- Understand Application Binary Interface (ABI).
- Integrate C and assembly programs.
- Understand RISC-V register usage.
- Explore RTL simulation using Icarus Verilog.

---

### 1. ABI Simulation

A C program calls an assembly function to calculate a sum.

ABI Simulation
<img width="955" height="910" alt="image" src="https://github.com/user-attachments/assets/62275f2e-c16f-4818-8482-992c92a13620" />

---

### 2. Sum from 1 to 9

The assembly function is used to calculate the sum.

ABI Sum
<img width="955" height="910" alt="image" src="https://github.com/user-attachments/assets/2d3fa54f-a9aa-4345-b4b6-8eda2e285fd7" />

---

### 3. Assembly Instruction Analysis

Function arguments and return values are examined.

ABI Assembly
<img width="955" height="910" alt="image" src="https://github.com/user-attachments/assets/c38a628a-a492-46ca-92a0-559b7ffa7690" />

---

### 4. Icarus Verilog

Icarus Verilog 11.0 is used for RTL simulation.

Icarus Verilog
<img width="955" height="910" alt="image" src="https://github.com/user-attachments/assets/7956f5dc-b381-4605-b0d9-a0894e49947e" />

---

### 5. PicoRV32 CPU Simulation

The lightweight PicoRV32 testbench demonstrates instruction fetching, memory reads and memory writes.
<img width="955" height="910" alt="image" src="https://github.com/user-attachments/assets/e53588f5-9627-4112-9295-86a985b21811" />

#### CPU Verification

---

#### Application Binary Interface

ABI defines register usage, function calls, argument passing, return values and stack management.

---

### Memory Allocation

Memory Section| Description
Text| Executable instructions
Data| Initialized global variables
BSS| Uninitialized global variables
Heap| Dynamic memory allocation
Stack| Local variables and function calls

Memory Allocation
<img width="955" height="910" alt="image" src="https://github.com/user-attachments/assets/26a8c250-af35-4b8b-9bcf-b79255258510" />

---

Load, Add and Store Instructions

Instruction| Operation
lw| Load 32-bit word
ld| Load 64-bit doubleword
add| Add registers
addi| Add immediate
sw| Store 32-bit word
sd| Store 64-bit doubleword
blt| Branch if less than
ret| Return from function
<img width="955" height="910" alt="image" src="https://github.com/user-attachments/assets/891c8ace-ef49-4d6a-816a-ef422d2509af" />

### Assembly Operations

---

## RISC-V 32 Registers and ABI Names

Register| ABI Name| Purpose
x0| zero| Constant zero
x1| ra| Return address
x2| sp| Stack pointer
x3| gp| Global pointer
x4| tp| Thread pointer
x5| t0| Temporary
x6| t1| Temporary
x7| t2| Temporary
x8| s0/fp| Saved/frame pointer
x9| s1| Saved
x10| a0| Argument/return
x11| a1| Argument/return
x12| a2| Argument
x13| a3| Argument
x14| a4| Argument
x15| a5| Argument
x16| a6| Argument
x17| a7| Argument
x18| s2| Saved
x19| s3| Saved
x20| s4| Saved
x21| s5| Saved
x22| s6| Saved
x23| s7| Saved
x24| s8| Saved
x25| s9| Saved
x26| s10| Saved
x27| s11| Saved
x28| t3| Temporary
x29| t4| Temporary
x30| t5| Temporary
x31| t6| Temporary
<img width="955" height="910" alt="image" src="https://github.com/user-attachments/assets/c1258308-45e3-4fda-b4fb-fecd98bdd26e" />

### ABI Registers

---

### Study of New Algorithm

The C program passes arguments to an assembly function. The assembly function initializes the sum and counter, adds each integer, increments the counter and returns the final sum through register a0.

### Assembly Function Analysis

- a0: Initial value and return value
- a1: Input loop limit
- a2: Loop limit
- a3: Loop counter
- a4: Accumulated sum

---

###  Basic RTL Verification Flow

C source → RISC-V compiler → Machine code → CPU instruction memory → RTL simulation → Result verification.

The lightweight PicoRV32 simulation demonstrates instruction fetching, memory reads and memory writes. Execution of compiled C firmware was subsequently verified successfully.

---

### Execution of C Program on RISC-V RTL CPU

A freestanding C program was compiled for RV32I using the RISC-V GNU compiler with ILP32 ABI.

The ELF executable was converted into binary and hexadecimal machine instructions and loaded into the PicoRV32 instruction memory.

Icarus Verilog was used to simulate the RTL CPU.

### Verification Results

Parameter| Result
Input| n = 9
Expected result| 45
Actual result| 45
Result memory address| 0x000003FC
Verification status| PASS

RV32 Compilation

### CPU Verification

The compiled C program successfully executed on the simulated PicoRV32 processor.
<img width="955" height="910" alt="image" src="https://github.com/user-attachments/assets/c4ec0039-11b8-4d19-bf4e-31f2c35c45fe" />
<img width="955" height="910" alt="image" src="https://github.com/user-attachments/assets/00f6afed-1716-4442-9347-7c22da6644ac" />

---

### <img width="955" height="910" alt="6522105d-0ceb-4895-906e-602e72103bdd" src="https://github.com/user-attachments/assets/87cd9176-c3df-43da-ad37-efdfe38c775c" />
References

- https://github.com/YosysHQ/picorv32
- https://github.com/vsdip/vsd-riscv2

---

Conclusion

Day 2 demonstrates C and assembly integration, ABI concepts and basic RISC-V CPU RTL simulation.
