# DSA Practical Programs in C

A practical collection of Data Structures and Algorithms lab programs written in C.

## Repository Structure

- `01-Arrays/` — 30 array programs in C
- `01-Arrays/outputs/` — sample input and output text files for each program

## How to Compile and Run

Open a terminal in the `01-Arrays` directory and compile a program:

```bash
gcc 01_read_n_integers_into_an_array_and_display_all_elements.c -o program
./program
```

On Windows (MinGW):

```bash
gcc 01_read_n_integers_into_an_array_and_display_all_elements.c -o program.exe
program.exe
```

Each program is independent. The output text files contain sample runs.

## Notes

- Most programs support up to 100 elements.
- User-facing positions are 1-based; C array indexes are 0-based.
- Binary Search requires ascending sorted input.
- The second-largest/smallest programs use distinct values.
- The missing-number program assumes one missing value from `1` through `n`.
- The difference program calculates absolute differences between distinct positions.
