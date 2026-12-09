# Operating Systems – Project 1: Process Creation and Management

## Project Information

| Attribute | Details |
|---|---|
| Author | Nicklaus Bertich |
| Date Started | September 2, 2026 |
| Course | CMP SCI 4760 – Operating Systems |
| Development Environment | CLion |
| Target Environment | Linux |
| Programming Language | C++ |
| Build System | Makefile |
| Version Control | Git |

## Project Overview

This project implements a fundamental process management system in a Linux environment. A parent process (`oss`) is responsible for creating, executing, monitoring, and managing multiple child processes (`user`) while enforcing a configurable limit on concurrent execution.

The system accepts command-line arguments that determine the total number of child processes to launch, the maximum number of processes allowed to execute simultaneously, and the number of iterations each child process performs.

This project serves as the foundation for subsequent operating system simulations involving shared memory, interprocess communication, process scheduling, and resource management.

## Project Purpose

The purpose of this project is to demonstrate fundamental operating system concepts related to process creation, execution, and management in a Linux environment.

The project utilizes system calls such as `fork()`, `exec()`, and `wait()` to create and manage multiple child processes while enforcing a configurable limit on concurrent execution.

Additionally, the project demonstrates command-line argument parsing, parent-child process relationships, process lifecycle management, and the use of a Makefile to automate the compilation and linking of multiple executables.

## Key Features

- Dynamic child process creation using `fork()`.
- Program execution using the `exec()` family of functions.
- Child process synchronization and termination management using `wait()`.
- Configurable concurrent process execution limits.
- Command-line argument parsing using `getopt()`.
- Parent and child process identification.
- Process execution and iteration logging.
- Process completion summary.
- Automated compilation of multiple executables using a Makefile.

## System Architecture

The project consists of two primary executables that operate within a parent-child process architecture.

### OSS – Parent Process

The `oss` executable acts as the central process manager and is responsible for:

- Parsing command-line arguments.
- Creating and launching child processes.
- Enforcing the maximum number of simultaneously executing processes.
- Waiting for child processes to terminate before launching additional processes when the concurrency limit is reached.
- Ensuring all child processes terminate before exiting.
- Reporting process creation and completion information.

### User – Child Process

The `user` executable represents an individual process managed by OSS.

Each child process is responsible for:

- Receiving an iteration count from the parent process.
- Reporting its process ID (PID) and parent process ID (PPID).
- Executing the specified number of iterations.
- Sleeping for one second during each iteration.
- Reporting execution information before and after sleeping.
- Terminating upon completion.

Under normal operation, the `user` executable is launched by OSS rather than executed directly.

## Operating System Concepts

| Concept | Application |
|---|---|
| Process Creation | Creating child processes using `fork()` |
| Process Execution | Loading and executing a separate program using `exec()` |
| Process Synchronization | Waiting for child process termination using `wait()` |
| Concurrency | Managing multiple simultaneously executing processes |
| Process Identification | Retrieving process and parent process identifiers |
| Process Lifecycle | Managing process creation, execution, and termination |
| Command-Line Parsing | Processing configurable execution parameters using `getopt()` |
| Compilation and Linking | Building multiple executables through a Makefile |

## Compilation

Compile the project by executing the following command from the project directory:

    make

The Makefile generates the following executables:

- `oss` – Parent process manager.
- `user` – Child process executable.

To remove generated executables and object files:

    make clean

## Execution

### Command-Line Syntax

    ./oss [-h] [-n proc] [-s simul] [-t iter]

### Command-Line Arguments

| Argument | Description |
|---|---|
| `-h` | Displays the help message |
| `-n` | Total number of child processes to launch |
| `-s` | Maximum number of simultaneously executing child processes |
| `-t` | Number of iterations performed by each child process |

### Example Execution

    ./oss -n 5 -s 2 -t 3

This configuration instructs OSS to:

- Launch a total of five child processes.
- Allow no more than two child processes to execute simultaneously.
- Execute three iterations within each child process.
- Wait for all child processes to terminate before exiting.

## Testing and Validation

The following areas provide the basis for validating system functionality:

- Correct parsing of command-line arguments.
- Successful creation and execution of child processes.
- Enforcement of concurrent process limits.
- Accurate reporting of process identifiers and iteration counts.
- Proper synchronization between parent and child processes.
- Successful termination of all child processes.
- Successful compilation and cleanup using the Makefile.

## Generative AI Disclosure

**Generative AI Used:** Google Gemini

### Prompts

- `save an int as a string c++`

### Summary

Google Gemini was encountered through a Google search regarding the conversion of an integer to a string in C++. The search returned three code snippets, including the following:

    std::string text = std::to_string(number);

This information was applied to the project using `std::to_string(iter)` to convert the iteration count into a string.

Generative AI was not used elsewhere during the original development of this project, as additional assistance was not necessary. The implementation of `getopt()` was based on code previously written in CMP SCI 2750.

## Academic Context

This project was developed as part of CMP SCI 4760 – Operating Systems.

It is the first project in a progressive series of operating system implementations designed to establish practical experience with Linux system calls, process management, interprocess communication, scheduling, and resource management.

The concepts introduced in this project establish the foundation for the more advanced operating system simulations implemented in subsequent projects.
