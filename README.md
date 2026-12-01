Project Title: Investigating Compiler Optimizations Through Binary Reverse
Engineering

Objective:

Investigate how compiler optimization levels affect the structure and readability of
compiled C programs through static reverse engineering using Ghidra. The project will
focus on identifying changes in control flow, function calls, memory operations, and binary
structure.

Research Question:

RQ1: How does compiler optimization affect the ability to identify and understand program
functionality when reverse engineering compiled binaries using Ghidra?
Proposed Methodology

• Testbed: Four small C programs will be developed, each focusing on a different
programming construct: control flow, function calls, data operations, or general
binary structure. Each program will be compiled using GCC with optimization levels
-O0 and -O2, producing eight executable binaries.

• Reverse Engineering: Each group member will independently analyze one program
and its two compiled binaries using Ghidra. The disassembler, decompiler, and
function analysis tools will be used to examine differences in the generated
machine code.

• Feature Comparison: The group will compare instruction counts, function
boundaries, control-flow changes, and decompiled code readability. Specific
compiler transformations, including function inlining and instruction elimination,
will be documented where observed.

• Analysis: Each member will document the differences between their optimized and
unoptimized binaries using Ghidra screenshots and a brief comparison table. The
findings will then be combined to evaluate how compiler optimizations influence
the difficulty of reverse engineering.


