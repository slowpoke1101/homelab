# C Programming for Linux Internals

## Overview

The purpose of this project is not to become a professional software developer or C programmer.

The goal is to learn enough C programming to better understand Linux internals, operating systems, and system software. Throughout my IT learning journey I have spent a significant amount of time learning Linux, networking, virtualization, system administration, and operating system concepts. While I am now comfortable using Linux from the command line and understand many high-level operating system concepts, I often become confused when documentation, books, or source code introduce programming concepts that I do not recognize.

For example, while learning topics such as memory management, processes, signals, scheduling, system calls, and kernel behavior, I often encounter code snippets or function calls that appear unfamiliar because I do not have a computer science or programming background.

This creates a learning barrier where the operating system concepts themselves may make sense, but the implementation details appear to be "wizard magic."

The purpose of this project is to remove that barrier by learning enough C programming to read, follow, and reason about basic systems-level software and operating system code.

The objective is understanding, not software development.

---

# Objectives

- Learn the fundamentals of programming.
- Understand how programs are structured and executed.
- Become comfortable reading simple C code.
- Learn how variables, loops, functions, and memory work.
- Remove intimidation when reading Linux-related source code.
- Improve understanding of operating system implementation details.
- Build the foundation necessary to better understand Linux internals.
- Develop stronger troubleshooting and debugging habits.

---

# Background

Linux has been a major focus throughout my IT learning journey.

Over time I became comfortable with:

- Linux command-line administration
- Filesystem navigation
- Process management
- Networking
- Virtualization
- Bash scripting
- System services
- Operating system concepts

However, deeper topics often become difficult because examples are frequently presented in C.

Examples of topics that become difficult without programming knowledge:

- Signal handling (`SIGINT`)
- System calls
- Process creation
- Memory management
- Pages and virtual memory
- Scheduling
- Filesystem implementation
- Kernel documentation
- Source code examples

As a result, this project was started to build enough programming knowledge that Linux implementation details become understandable rather than intimidating.

---

# Success Criteria

The goal is **not** to learn every feature of C.

Success is defined as:

> Being able to read and follow the execution flow of a simple Linux userspace program without becoming intimidated by unfamiliar syntax or function calls.

Examples:

- Understanding what happens when `ls` is executed.
- Understanding the basic lifecycle of a Linux process.
- Understanding the purpose of system calls.
- Understanding process creation and signal handling.
- Being able to read small examples from Linux documentation and source code.

---

# Environment

## Host

- Windows 11

## Development Environment

- WSL2
- Ubuntu 24.04

## Compiler

- GCC

## Editor

- VS Code

## Learning Material

- Harvard CS50 Introduction to Computer Science (C Programming Section)
- Supplemental practice using standard C and GCC

---

# Project Phases

## Phase 1 - Basic Program Structure

### Concepts

- `main()`
- Program execution flow
- Header files
- Compilation
- `return 0`

### Key Questions Answered

- Where does execution begin?
- Why is `main()` required?
- What does a compiler actually do?

### Examples

- Hello World
- Program structure
- Understanding execution flow

### Status

✅ Complete

---

## Phase 2 - Variables and Data Types

### Concepts

- Integer variables
- Character variables
- Floating-point variables
- Variable assignment
- Variable scope

### Key Questions Answered

- How does a program store information?
- What is the difference between an integer, character, and float?

### Examples

- Arithmetic calculator
- Character input handling
- Floating-point calculator

### Status

✅ Complete

---

## Phase 3 - Conditions and Program Flow

### Concepts

- `if`
- `else if`
- `else`
- Comparison operators
- Logical operators

### Key Questions Answered

- How does a program make decisions?
- How does code execute differently based on conditions?

### Examples

- Temperature classification
- Yes/no response checker

### Status

✅ Complete

---

## Phase 4 - Loops

### Concepts

- `while`
- `for`
- Counters
- Incrementing variables
- Iteration

### Key Questions Answered

- How can code repeat itself?
- Why does a `for` loop work?
- What causes infinite loops?

### Examples

- Countdown timer
- User-defined counter
- Loop repetition exercises

### Status

✅ Complete

### Important Insight

Discovered that a `for` loop is largely a convenience abstraction around behavior that can also be represented using a `while` loop.

---

## Phase 5 - Functions

### Concepts

- Function declarations
- Function definitions
- Function calls
- Parameters
- Return values

### Key Questions Answered

- How does code become reusable?
- How does information move between functions?
- What does `return` actually do?

### Examples

- Function repetition exercises
- User-created utility functions

### Status

✅ Complete

---

## Phase 6 - User Input and Strings

### Concepts

- User input with `scanf`
- Character arrays
- Format specifiers
- Basic string handling

### Key Questions Answered

- How does a program receive user input?
- Why does `scanf()` require an address?
- How are strings represented in C?

### Examples

- Name input program
- Numeric input programs
- Personal CS50-to-standard-C cheat sheet

### Status

✅ Complete

### Notes

Discovered that C does not provide a native `string` type in the same way many higher-level languages do.

Created a personal translation guide between common CS50 abstractions and equivalent standard C implementations.

---

## Phase 7 - Arrays and Memory

### Concepts

- Arrays
- Indexing
- Sequential storage
- Memory fundamentals
- String storage

### Key Questions Answered

- How are lists of values stored?
- Why do arrays start at index 0?
- What does "memory" actually mean?

### Status

🟡 In Progress

### Current Challenge

This is the first phase where programming concepts begin directly connecting to Linux memory management and operating system internals.

---

## Phase 8 - Pointers

### Concepts

- Memory addresses
- `&` operator
- `*` operator
- Dereferencing
- Pointer variables

### Key Questions Answered

- What exactly is a memory address?
- Why does `scanf()` need `&`?
- What does a pointer actually point to?

### Why It Matters

Pointers are the first major bridge between programming and Linux internals.

Without understanding pointers, many Linux examples appear mysterious.

With basic pointer knowledge:

- Memory discussions become less intimidating
- Arrays make more sense
- Strings make more sense
- System-level code becomes easier to read

### Status

🔲 Planned

---

## Phase 9 - Files and System Calls

### Concepts

- File handling
- Standard input
- Standard output
- Standard error
- File descriptors
- Reading files
- Writing files

### Key Questions Answered

- How do programs interact with files?
- How do programs communicate with the operating system?
- What is actually happening when a program reads data?

### Why It Matters

This phase begins connecting:

```text
Program
↓
System Call
↓
Kernel
```

Understanding:

- `open()`
- `read()`
- `write()`
- `close()`

helps explain how Linux programs interact with the operating system.

### Status

🔲 Planned

---

## Phase 10 - Processes and Signals

### Concepts

- Processes
- Process IDs (PIDs)
- Parent and child processes
- `fork()`
- `exec()`
- Signals
- `SIGINT`

### Key Questions Answered

- What happens when a program starts?
- What happens when a program exits?
- What happens when Ctrl+C is pressed?
- What does `SIGINT` actually do?

### Why It Matters

This phase directly addresses topics that originally motivated this project.

Examples include:

- Process creation
- Linux shell behavior
- Signal handling
- Command execution

### Status

🔲 Planned

---

# Code Completed

Current completed exercises include:

- Arithmetic calculator
- Character input validation
- Countdown timer
- Floating-point calculator
- For-loop demonstrations
- Function call exercises
- Temperature decision program
- User-defined counting program
- Username input program
- CS50-to-standard-C translation cheat sheet

---

# Planned Transition Back to Linux

After completing:

- Arrays
- Memory
- Pointers
- Files
- System calls
- Processes
- Signals

the primary learning focus will shift back toward:

- Linux internals
- Operating systems
- Memory management
- Process management
- Shell behavior
- System call tracing
- Reading Linux source code examples

The expectation is that C will become a supporting tool rather than the primary area of study.

---

# Progress Summary

This project was started after repeatedly encountering Linux and operating system concepts that became difficult to understand due to a lack of programming knowledge.

While comfortable working with Linux from the command line and familiar with many operating system concepts, implementation details often appeared confusing because they were presented in C.

The project has already provided a significantly better understanding of:

- Program execution flow
- Variables
- Conditions
- Loops
- Functions
- Input handling
- String representation
- Basic memory concepts

Current focus is arrays and memory, with future study planned in pointers, files, system calls, processes, and signals.

The long-term goal is not software development, but removing the intimidation barrier between Linux administration and Linux implementation.

The desired outcome is to confidently read and reason about Linux-related code without treating it as wizard magic.