*This project has been created as part of the 42 curriculum by eusoares and dodiogo.*

# Push_swap

## Description

**Push_swap** is a sorting algorithm project from the 42 curriculum. Its goal is to sort a stack of integers using a limited set of operations and a second auxiliary stack, while minimizing the total number of operations.

The program receives a list of integers, validates the input, assigns each value a normalized index, and sorts the stack using the selected strategy.

The project focuses on algorithm design, stack manipulation, input validation, and optimization.

### Main objectives

- Sort integers in ascending order using two stacks.
- Implement and compare different sorting strategies.
- Minimize the number of operations.
- Handle invalid input, duplicate values, and integer overflow.
- Display performance statistics when benchmark mode is enabled.

## Algorithms

The project includes several sorting strategies designed for different input sizes and levels of disorder.

### 1. Simple Sort — `--simple`

The simple strategy is intended for small inputs, where straightforward sorting logic can efficiently arrange the elements using a limited number of operations.

For very small stacks, specialized cases can reduce unnecessary operations.

### 2. Medium Sort — `--medium`

The medium strategy uses a **chunk-based sorting approach**.

The normalized indices are divided into groups called chunks. The program scans Stack A and pushes elements belonging to the current chunk to Stack B. After distributing the elements, it repeatedly brings the largest index in Stack B to the top and pushes it back to Stack A.

This reconstructs Stack A in ascending order.

**Why this algorithm?**

Chunk-based sorting reduces the need to search for and move every element individually across the entire stack. It provides a practical strategy for medium-sized inputs.

### 3. Complex Sort — `--complex`

The complex strategy uses **binary Radix Sort** on normalized indices.

Instead of comparing the original integer values, the program assigns each value an index according to its sorted position. These indices are then processed one bit at a time, starting with the least significant bit.

For each bit:

- If the current bit is `0`, the element is pushed from Stack A to Stack B using `pb`.
- If the current bit is `1`, Stack A is rotated using `ra`.
- After processing the elements, all elements in Stack B are returned to Stack A using `pa`.

The process repeats for every required bit until the indices are sorted.

**Why this algorithm?**

Radix Sort is well suited to this project because it sorts normalized non-negative indices without requiring direct comparisons between all pairs of values. Its predictable behavior makes it effective for larger inputs.

### 4. Adaptive Sort — `--adaptive`

The adaptive strategy is intended to select an appropriate sorting algorithm according to the initial disorder of the input.

Disorder is measured using the proportion of inverted pairs: pairs of elements that appear in the opposite order to their expected ascending order.

The planned thresholds are:

- **Low disorder:** less than `0.2`.
- **Medium disorder:** from `0.2` to less than `0.5`.
- **High disorder:** `0.5` or greater.

The selected strategy should balance sorting efficiency and operation count according to the input.

The adaptive strategy is the intended default when no strategy flag is provided.

## Instructions

### Requirements

- A C compiler, such as `cc` or `gcc`.
- `make`.
- A Unix-like environment, such as Linux.
- The project source files and the required libraries.

### Compilation

Clone the repository and enter the project directory:

```bash
git clone <repository-url>
cd push_swap
make
```

Replace `<repository-url>` with the actual Git repository URL.

### Execution

Run the program with a list of integers:

```bash
./push_swap 4 2 7 1 3
```

Select a sorting strategy with one of the available flags:

```bash
./push_swap --simple 4 2 7 1 3
./push_swap --medium 4 2 7 1 3
./push_swap --complex 4 2 7 1 3
./push_swap --adaptive 4 2 7 1 3
```

The default strategy, when no strategy flag is supplied, is intended to be adaptive.

### Benchmark mode

Use `--bench` to request performance statistics:

```bash
./push_swap --bench 4 2 7 1 3
```

Benchmark information should be written to the standard error stream, while sorting operations are written to standard output.

A strategy and benchmark mode can be combined:

```bash
./push_swap --medium --bench 4 2 7 1 3
```

### Input validation

The program should reject invalid input, including:

- Non-numeric arguments.
- Integers outside the supported `int` range.
- Duplicate values.

### Available operations

The program uses the following stack operations:

| Operation | Description |
|---|---|
| `sa` | Swap the first two elements of Stack A. |
| `sb` | Swap the first two elements of Stack B. |
| `ss` | Swap the first two elements of both stacks. |
| `pa` | Push the top element of Stack B onto Stack A. |
| `pb` | Push the top element of Stack A onto Stack B. |
| `ra` | Rotate Stack A upwards. |
| `rb` | Rotate Stack B upwards. |
| `rr` | Rotate both stacks upwards. |
| `rra` | Reverse-rotate Stack A. |
| `rrb` | Reverse-rotate Stack B. |
| `rrr` | Reverse-rotate both stacks. |

## Resources

The following resources can help explain the algorithms and the underlying concepts:

- [42 School](https://42.fr/) — information about the 42 curriculum.
- [CP-Algorithms: Binary Search and Sorting](https://cp-algorithms.com/) — algorithm explanations and complexity analysis.
- [GeeksforGeeks: Radix Sort](https://www.geeksforgeeks.org/dsa/radix-sort/) — an introduction to Radix Sort.
- [GeeksforGeeks: Stack Data Structure](https://www.geeksforgeeks.org/dsa/stack-data-structure/) — stack operations and their behavior.
- [GNU Make Manual](https://www.gnu.org/software/make/manual/) — documentation for the build system.
- [C Reference](https://en.cppreference.com/w/c.html) — C language reference.

### Use of Artificial Intelligence

Artificial intelligence tools, including ChatGPT, were used as learning and development support during this project.

AI assistance included:

- Explaining sorting algorithms, binary representation, bitwise operators, and stack operations.
- Helping clarify the logic behind chunk-based sorting and Radix Sort.
- Reviewing code structure and suggesting possible integration changes in the main program.
- Helping prepare project documentation and this README.

AI-generated explanations and suggestions were used as support for understanding and development. The project code must be reviewed, tested, and validated by the authors to ensure that it meets the 42 requirements and behaves correctly.


## Contributions

The project was developed collaboratively by Eunice Soares and Domingos Diogo. Responsibilities were divided between algorithm implementation, core functionality, integration, and documentation.

### Eunice Soares (`eusoares`)

- Implemented the Medium sorting algorithm using a chunk-based approach.
- Implemented the Complex sorting algorithm using binary Radix Sort and normalized indices.
- Implemented the function to calculate the initial disorder of the input.
- Worked on logic corrections and code quality improvements.
- Prepared the project README and contributed to Norminette corrections.

### Domingos Diogo (`dodiogo`)

- Established the initial project structure, including the main program, header, Makefile, and library integration.
- Implemented and developed the argument parsing and input handling.
- Implemented the stack operations, including swap, push, rotate, and reverse rotate.
- Developed the sorting logic for small input sizes.
- Worked on sorted-stack detection and the main program's strategy selection.
- Contributed to the integration of the adaptive strategy and benchmark functionality.
- Fixed memory leaks in the argument-splitting logic and contributed to Norminette corrections.

### Collaboration

Both contributors worked on integrating the project components, correcting errors, and improving code quality. The Git history documents the development process and the contributions made throughout the project.

## Authors

- **eusoares**
- **dodiogo**

42 Luanda — Push_swap project.
