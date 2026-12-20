# Dynamic Array in C

A dynamic array (integer) implementation in C17 with automatic capacity growth, memory management and error handling

## Features

- Dynamic memory allocation
- Automatic capacity doubling
- Integer overflow protection
- Element insertion, retrieval, modification and removal
- Error handling and bounds checking
- Memory cleanup
- Unit testing with assertions
- AddressSanitizer and UndefinedBehaviorSanitizer
- Makefile-based build system

## Build

Requirements:
- GCC with C17 support
- GNU Make

Compile the project:

```bash
make
```

## Run Tests

```bash
make test
```

The tests use assertions and run with AddressSanitizer
and UndefinedBehaviorSanitizer enabled.

## Project Structure

```text
dynamic-array/
├── dynamic_array.h       # Public API
├── dynamic_array.c       # Implementation
├── test_dynamic_array.c  # Unit tests
├── makefile             # Build configuration
├── .gitignore           # Git ignore rules
└── README.md            # Project documentation
```