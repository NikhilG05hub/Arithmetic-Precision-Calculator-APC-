# Arithmetic Precision Calculator (APC)

A C program that performs arithmetic on numbers too large for built-in
types (`int`, `long long`, `double`).

## Features
- Addition, subtraction, multiplication, division
- Handles operands of arbitrary length
- Numbers stored digit by digit in doubly linked lists

## Build and run
    gcc main.c -o apc
    ./apc

## Usage
    ./apc <operand1> <operator> <operand2>
    e.g. ./apc 123456789123456789 + 987654321987654321
    ./apc <operand1> <operator> <operand2>
    e.g. ./apc 123456789123456789 + 987654321987654321
