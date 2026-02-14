# Prime Number Generator

A C++ program that finds and displays all prime numbers between 1 and a user-specified upper limit.

## Description

This program implements an efficient prime number generator that:
- Prompts the user to enter an upper limit for the search
- Iteratively searches through all numbers between 1 and the upper limit
- Identifies and stores each prime number found
- Displays all prime numbers in sequential order
- Shows the total count of prime numbers found

## Requirements

- g++ compiler with C++17 support
- make

## Building the Project

```bash
make
```

This will compile the program and create an executable in the `build/` directory.

## Running the Program

```bash
make run
```

Or run directly:

```bash
./build/prime_generator
```

## Usage

1. Run the program
2. Enter a positive integer when prompted
3. The program will display all prime numbers from 1 to your input
4. The total count of prime numbers found will be shown at the end

## Example

```
Prime Number Generator
=====================

Enter the upper limit for prime number search: 50

Searching for prime numbers...

Prime numbers between 1 and 50:
==========================================
2, 3, 5, 7, 11, 13, 17, 19, 23, 29,
31, 37, 41, 43, 47

==========================================
Total Number of Primes Found: 15
```

## Cleaning Build Files

```bash
make clean
```

## Algorithm

The program uses trial division with optimization:
- Numbers less than or equal to 1 are not prime
- 2 is the only even prime number
- Only checks odd divisors up to the square root of the number

## Project Structure

```
prime_generator/
├── src/
│   └── main.cpp       # Main program implementation
├── include/           # Header files directory
├── build/             # Compiled binaries (created during build)
├── Makefile           # Build configuration
└── README.md          # This file
```
