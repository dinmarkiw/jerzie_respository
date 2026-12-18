
# A06 - Measurement Storage Report

## 1. Problem Summary

An instrument collected 47 measurements.
Each measurement occupies 2 bytes.
One storage block can hold 8 measurements.

The objective is to create a C program that calculates:
- The number of completely filled blocks.
- The number of remaining measurements.
- The total number of bytes occupied.

## 2. Predicted Results and Calculations

Given:
- Total measurements = 47
- Bytes per measurement = 2
- Measurements per block = 8

Calculations:

Completely filled blocks:
47 / 8 = 5

Remaining measurements:
47 % 8 = 7

Total bytes:
47 * 2 = 94 bytes

Predicted Results:
- Completely filled blocks = 5
- Remaining measurements = 7
- Total bytes occupied = 94 bytes

## 3. Compilation Commands

The program was compiled using:

gcc -Wall -Wextra -g measurement_report.c -o measurement_report.exe

To execute the program:

.\measurement_report.exe

## 4. Actual Program Output

=== Measurement Storage Report ===
Total measurements: 47
Completely filled blocks: 5
Measurements left for next block: 7
Total bytes occupied: 94 bytes

## 5. GDB Debugging Results

GDB was used to inspect the variables before and after calculations.

Initial Values:
- total_measurements = 47
- bytes_per_measurement = 2
- measurements_per_block = 8
- full_blocks = 0
- remaining_measurements = 0
- total_bytes = 0

After Calculations:
- full_blocks = 5
- remaining_measurements = 7
- total_bytes = 94

## 6. Explanation

The division operator (/) calculates the number
of completely filled blocks.

The modulus operator (%) calculates the remaining
measurements after dividing them into blocks.

The multiplication operator (*) calculates the
total bytes occupied by all measurements.

## 7. Reflection

Through this activity, I learned how to use
variables and arithmetic operators in C programming.

I also learned how to compile and execute a C program
and how to use GDB to inspect variables during execution.

This activity helped me understand integer division,
the modulus operator, and basic debugging.
