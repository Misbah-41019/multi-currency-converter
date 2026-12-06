# Multi-Currency Converter

A terminal-based Multi-Currency Converter developed using the C programming language as a university Data Structures project.

## Features

- Convert between 10 different currencies.
- Display available currencies and predefined exchange rates.
- View conversion history.
- Clear conversion history.
- Repeated conversions through an interactive menu.
- Dynamic memory allocation for conversion records.

## Technologies Used

- C Programming Language
- Structures and Arrays
- Functions and Pointers
- Singly Linked List
- Dynamic Memory Allocation (`malloc()` and `free()`)

## Data Structure

The project uses a **Singly Linked List** to store conversion history dynamically.

Each node contains:
- Source currency code
- Target currency code
- Original amount
- Converted amount
- Pointer to the next node

New conversion records are inserted at the beginning of the list.

## Supported Currencies

BDT, USD, EUR, GBP, SAR, AED, INR, CAD, AUD and JPY.

**Note:** Exchange rates are predefined and should not be considered live financial rates.

## Project Structure

- `Converter.c` — Main program and currency conversion logic.
- `History.c` — Linked List history implementation.
- `History_H.h` — Shared structure and function declarations.

## How to Run

Compile the source files together using a C compiler that supports the required dependencies.

Example command (after confirming all required files and dependencies):

```bash
gcc Converter.c History.c -o converter
```

Run the resulting executable on a compatible system.

## Project Status

Version 1.0 — University project.

## Author

Misbah Uddin
