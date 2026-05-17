*This project has been created as part of the 42 curriculum by martafer.*

# Push_swap

## Description
The **push_swap** project is an algorithm project that is used to to sort a random stack of integers in ascending order using a limited set of instructions and a second auxiliary stack. 

The goal is to produce the smallest list of operations possible to sort the data. This project explores the concepts of stack data structures, algorithmic complexity, and optimization. My implementation features:
- **Input Validation**: Strict checking for non-numeric input, duplicates, and integer overflows.
- **Indexing**: A pre-sorting phase that assigns a relative rank to each number, allowing the algorithm to handle any range of integers (including negatives) with the same efficiency.
- **Hybrid Sorting Logic**:
  - **Small Sets**: Specialized "hardcoded" logic for 3 elements and a targeted search for 5 elements to ensure minimum moves.
  - **Large Sets**: A robust implementation of the **K-Sort (Butterfly)** algorithm, optimized to stay well below the 42 curriculum's move limits (e.g., under 5500 moves for 500 numbers).

## Project Structure

### Core Logic
- **main.c**: The orchestrator. It manages the program flow, from parsing input with `get_list` and initializing data with `init_data`, to executing the sort and cleaning up memory with `free_all`.
- **sorting_1.c**: Handles small stacks and decision making. 
  - `is_sorted`: Checks if the stack is already ordered.
  - `sort_three`: Optimized hardcoded logic for 3 elements.
  - `sort_five`: Strategy to push the smallest elements to Stack B and solve the remaining 3 in Stack A.
  - `sort_stack`: Dispatches the stack to the appropriate algorithm based on size.
- **sorting_2.c**: The "heavy artillery" for large stacks.
  - `index_stack`: Assigns a relative rank (0 to N-1) to each value, simplifying comparisons.
  - `k_sort`: Implements the Butterfly algorithm in two phases (pushing to B in chunks and pulling back to A in perfect order).

### Input Handling & Validation
- **check_input.c**: Ensures data integrity. Includes `ft_atol` for safe string-to-long conversion, `valid_input` for format checking, and `has_duplicates` for uniqueness check.
- **ft_split.c**: Standard utility to parse a single string argument into an array of strings.

### Stack Operations
- **push.c**: Implementation of `pa` and `pb` (push operations).
- **swap.c**: Implementation of `sa`, `sb`, and `ss` (swap operations).
- **rotate.c**: Implementation of `ra`, `rb`, and `rr` (rotate operations).
- **rrotate.c**: Implementation of `rra`, `rrb`, and `rrr` (reverse rotate operations).

### Utilities
- **utils_1.c**: Helper functions for matrix/array management, counting elements, and the `error_exit` routine.
- **utils_2.c**: Linked list implementation for the stacks, including node creation (`ft_lstnew`), size calculation (`ft_lstsize`), and memory cleanup (`free_stack`).

## Instructions

### Compilation and Removal
The project includes a `Makefile` that compiles the source files into an executable named `push_swap`. To compile, navigate to the project root and run:

```bash
make
```
The following removal and recompilation instructions are also included:
- **`make clean`**: Removes all object files (`.o`) generated during compilation.
- **`make fclean`**: Removes all object files and the `push_swap` binary, leaving the directory clean.
- **`make re`**: Forcefully recompiles the entire project from scratch (equivalent to `make fclean` followed by `make`).

### Execution
The program takes a list of integers as arguments. It can handle both multiple arguments or a single string formatted with spaces.

**Example 1: Multiple arguments**
```bash
./push_swap 3 2 5 1 4
```

**Example 2: String argument**
```bash
./push_swap "3 2 5 1 4"
```

The output will be the list of instructions (e.g., `pb`, `ra`, `pa`) required to sort the stack.

### Visualizing
To see the number of operations, you can pipe the output to `wc -l`:
```bash
ARG="4 67 3 87 23"; ./push_swap $ARG | wc -l
```

## Resources

### References
- **42 Docs**: Official project documentation.
- **Push_Swap Guide** (https://42-cursus.gitbook.io/guide/2-rank-02/push_swap): A fundamental guide for understanding the project's basics.

### AI Usage
In this project, Artificial Intelligence was utilized as a coding assistant for the following tasks:
- **Code Review and Refactoring**: AI was used to ensure the code complied with "The Norm" (42's coding standard).
- **Memory Management and Redundancy Check**: Assisted in identifying potential memory leaks and redundant code segments, ensuring a clean and efficient codebase.
- **Algorithmic Understanding**: Used to grasp the intricacies of the Butterfly Algorithm in a more accessible and less technical manner, facilitating its implementation.
- **Documentation**: Aided in the generation and translation of this `README.md` to ensure professional clarity in English.

*It is important to clarify that AI was not used to generate the code itself. The entire codebase was developed and written by me; AI served solely as an assistant for the aforementioned tasks.*
