
*This project has been created as part of the 42 curriculum by abdelman, lilyas.*

# Push_swap

## Description

Push_swap is a 42 School project focused on sorting algorithms, data structures, and algorithmic optimization using two stacks.

The objective is to sort a list of integers in ascending order using a limited set of operations while minimizing the total number of operations.

The project uses two stacks, Stack A and Stack B, and a predefined set of instructions to move, swap, and rotate elements.

This implementation provides four sorting strategies:

- `--simple`: A straightforward sorting strategy with O(n²) complexity.
- `--medium`: A chunk-based sorting strategy with O(n√n) complexity.
- `--complex`: A binary radix sorting strategy with O(n log n) complexity.
- `--adaptive`: Automatically selects a sorting strategy according to the disorder of the input.

The project also includes a bonus `checker` program that verifies whether a sequence of operations correctly sorts the stack.

## Instructions

### Requirements

- GCC or another C compiler.
- Make.
- Linux operating system.

### Compilation

Clone the repository:

```bash
cd push_swap
```

Compile the mandatory and bonus programs:

```bash
make
make bonus
```

Other Makefile commands:

```bash
make clean
make fclean
make re
```

### Execution

Run the program with a list of integers:

```bash
./push_swap 4 67 3 87 23
```

You can also provide the numbers as a single string:

```bash
./push_swap "4 67 3 87 23"
```

### Selecting a Sorting Strategy

The project supports four strategies:

```bash
./push_swap --simple 4 67 3 87 23
./push_swap --medium 4 67 3 87 23
./push_swap --complex 4 67 3 87 23
./push_swap --adaptive 4 67 3 87 23
```

If no strategy is specified, the adaptive strategy is used by default.

### Benchmark Mode

Use `--bench` to display information about the sorting process:

```bash
./push_swap --bench 4 67 3 87 23
```

Benchmark information is displayed on the standard error output and includes:

- Input disorder percentage.
- Selected sorting strategy.
- Algorithm complexity.
- Total number of operations.
- Number of occurrences of each operation.

The standard output contains only the sorting instructions.

### Checker

The bonus checker verifies whether the generated instructions correctly sort the input.

Example:

```bash
./push_swap 4 67 3 87 23 | ./checker 4 67 3 87 23
```

Possible results:

- `OK`: Stack A is sorted and Stack B is empty.
- `KO`: The operations do not correctly sort the stack.
- `Error`: Invalid input or an invalid instruction.

You can also test manually:

```bash
./checker 4 67 3 87 23
```

Then enter operations such as:

```text
pb
ra
sa
pa
```

Press `Ctrl + D` to finish the input.

## Algorithms

This project implements four different sorting strategies. Each strategy uses a different approach to sorting and optimizing the number of operations.

### 1. Simple Sort — O(n²)

The simple strategy uses a straightforward sorting approach based on repeatedly finding the elements that need to be moved into their correct positions.

It relies on basic stack operations to organize the elements until Stack A is sorted.

**Advantages:**
- Easy to understand and implement.
- Suitable for small input sizes.
- Provides a simple reference for comparing other strategies.

**Disadvantages:**
- Requires more operations for large inputs.
- Less efficient than the medium and complex strategies.

### 2. Medium Sort — Chunk Sort — O(n√n)

The medium strategy uses a chunk-based sorting algorithm.

The main idea is to divide the elements into smaller groups called chunks, using their indexes (ranks) instead of their original values.

**How it works:**

1. Calculate the number of chunks based on the square root of the input size.
2. Divide the indexed elements into approximately equal ranges.
3. Push elements belonging to the current chunk from Stack A to Stack B using `pb`.
4. Use rotations such as `ra` to reach elements that do not belong to the current chunk.
5. Once all elements have been transferred, repeatedly find the maximum indexed element in Stack B.
6. Bring that element to the top using the shortest rotation direction.
7. Push it back to Stack A using `pa`.

This process continues until Stack A contains all elements in ascending order.

**Advantages:**
- More efficient than a simple quadratic approach for larger inputs.
- Reduces unnecessary movements by processing elements in groups.
- Provides a good balance between implementation complexity and performance.

**Disadvantages:**
- Performance depends on chunk size and element distribution.
- Requires additional rotations to bring elements into the correct positions.

### 3. Complex Sort — Binary Radix Sort — O(n log n)

The complex strategy uses the binary radix sorting algorithm.

Instead of comparing the original integer values directly, the algorithm uses the indexes assigned to each element.

This is important because indexes represent the relative order of the numbers, regardless of whether the original values are positive or negative.

**How it works:**

1. Assign each element an index representing its sorted position.
2. Determine the number of bits required to represent the largest index.
3. Process the indexes one bit at a time, starting with the least significant bit.
4. For each bit:
   - If the current bit is `0`, push the element from Stack A to Stack B using `pb`.
   - If the current bit is `1`, rotate Stack A using `ra`.
5. After processing all elements, push the elements from Stack B back to Stack A using `pa`.
6. Repeat the process for the next bit until all bits have been processed.

After processing every bit, Stack A is sorted in ascending order.

**Advantages:**
- Efficient for large input sizes.
- Does not require direct comparisons between every pair of elements.
- Handles negative and positive integers through indexing.

**Disadvantages:**
- Can generate unnecessary operations for already sorted or nearly sorted inputs.
- Its performance depends on the number of bits needed to represent the indexes.

### 4. Adaptive Sort

The adaptive strategy automatically selects the most appropriate sorting algorithm according to the disorder of the input.

Disorder represents how far the input sequence is from being sorted.

It is calculated by comparing pairs of elements and counting the inversions.

The formula is:

`Disorder = Number of inversions / Total number of pairs`

The disorder value ranges from `0` to `1`:

- `0`: The input is already sorted.
- Values close to `0`: The input is nearly sorted.
- Values close to `1`: The input is highly disordered.

Based on the calculated disorder, the adaptive strategy selects one of the available sorting algorithms.

This approach avoids using the same algorithm for every input and aims to improve overall sorting performance.

## Data Structures

The project uses a **doubly linked list** to represent the two stacks.

Each node contains:

- `value`: The original integer.
- `index`: The rank assigned to the element.
- `next`: Pointer to the next node.
- `prev`: Pointer to the previous node.

Each stack contains:

- `top`: Pointer to the first element.
- `bottom`: Pointer to the last element.
- `size`: Number of elements in the stack.

A doubly linked list allows movement in both directions, making rotations and reverse rotations easier to implement.

## Available Operations

| Operation | Description |
|---|---|
| `sa` | Swap the first two elements of Stack A. |
| `sb` | Swap the first two elements of Stack B. |
| `ss` | Execute `sa` and `sb` simultaneously. |
| `pa` | Push the top element of B onto A. |
| `pb` | Push the top element of A onto B. |
| `ra` | Rotate Stack A upwards. |
| `rb` | Rotate Stack B upwards. |
| `rr` | Execute `ra` and `rb` simultaneously. |
| `rra` | Reverse rotate Stack A. |
| `rrb` | Reverse rotate Stack B. |
| `rrr` | Execute `rra` and `rrb` simultaneously. |

## Error Handling

The program checks input validity before starting the sorting process.

It handles:

- Invalid characters and non-numeric arguments.
- Integer overflow and underflow.
- Duplicate numbers.
- Empty arguments.
- Invalid input formats.
- Memory allocation failures.

If an error occurs, the program displays `Error` on standard error.

## Resources

### Documentation and References

- [doubly linked list](https://share.google/0KMMkgirkzEyptGjS) — doubly linked list.
- [GNU Make](https://www.gnu.org/software/make/manual/) — Makefile documentation.
- [GeeksforGeeks — Stack Data Structure](https://www.geeksforgeeks.org/stack-data-structure/)
- [GeeksforGeeks — Radix Sort](https://www.geeksforgeeks.org/radix-sort/)
- [visualgo](https://visualgo.net/en) — Algorithm visualgo.

### AI Usage

Artificial Intelligence tools, including ChatGPT, were used as learning and development assistants during this project.

AI was used for:

- Understanding sorting algorithms, including chunk sort and binary radix sort.
- Learning about algorithmic complexity and comparing different approaches.
- Understanding doubly linked lists and stack operations.
- Discussing memory management, pointers, and debugging techniques.
- Identifying potential logical errors and edge cases.
- Understanding the concepts behind the adaptive strategy and disorder calculation.
- Reviewing code structure and improving understanding of the project.

AI was used as a supporting educational tool. The implementation, testing, debugging, and final decisions were carried out by the project authors.

## Authors

- **abdelman** — 42 login.
- **lilyas** — 42 login.

---

**Project:** Push_swap

**School:** 42 / 1337

**Language:** C
