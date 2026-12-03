*This project has been created as part of the 42 curriculum by sech-cha, youmali.*

# push_swap

## Description

**push_swap** is a sorting project from the 42 curriculum. Given a list of integers, the program must sort them in ascending order using only two stacks (`a` and `b`) and a restricted set of 11 operations, while printing the **smallest possible sequence of operations** to reach the sorted state.

The project is made of two programs:

- **`push_swap`**: reads the integers, sorts stack `a` with one of several strategies and prints the operations to stdout.
- **`checker`**: reads a list of integers (as arguments) and a list of operations (from stdin), applies them and prints `OK` if stack `a` ends up sorted and stack `b` is empty, otherwise `KO`.

### Allowed operations

| Operation | Effect |
|-----------|--------|
| `sa` / `sb` / `ss` | Swap the first two elements of `a` / `b` / both |
| `pa` / `pb` | Push the top of `b` onto `a` / the top of `a` onto `b` |
| `ra` / `rb` / `rr` | Rotate `a` / `b` / both up (first element becomes last) |
| `rra` / `rrb` / `rrr` | Reverse rotate `a` / `b` / both (last element becomes first) |

### Features

- Four sorting strategies selectable through flags (simple, medium, complex, adaptive).
- A **disorder metric** (`ft_disorder`) returning a value between `0.0` (already sorted) and `1.0` (completely unsorted).
- A **benchmark mode** (`--bench`) displaying the disorder, the strategy used, the total number of operations and the count of each operation.
- Robust parsing: non-integers, integer overflow and duplicates are detected and reported as errors.
- A custom `Libft`, `ft_printf` and `get_next_line` embedded in the repository (no external dependencies).

### Team

| Member | Role |
|--------|------|
| **sech-cha** | Team leader, parsing, checker |
| **youmali** | Sorting algorithms and stack operations |

### Project structure

```
.
├── main.c                  # Entry point
├── push_swap.h             # Shared header (structs, prototypes)
├── Makefile
├── parsing/                # Arguments, number parsing, duplicate check
├── stack/                  # Stack init / free / utils (push, pop, peek, index)
├── operations/             # push, swap, rotate, reverse_rotate
├── sorting/                # simple / medium / complex / adaptive algorithms
├── metrics/                # Disorder computation
├── bench/                  # Benchmark output
├── push_swap_checker/      # Checker program (+ get_next_line)
├── Libft/
└── ft_printf/
```

## Instructions

### Compilation

```bash
make          # builds push_swap
make bonus    # builds checker (if provided as a bonus rule in the Makefile)
make clean    # removes object files
make fclean   # removes object files and binaries
make re       # full rebuild
```

### Execution

```bash
./push_swap [strategy] [--bench] <numbers...>
```

Numbers can be passed as separate arguments or as a single quoted string:

```bash
./push_swap 3 2 1 5 4
./push_swap "3 2 1 5 4"
```

**Strategy flags**

| Flag | Strategy | Complexity |
|------|----------|------------|
| `--simple` | Selection sort | O(n²) |
| `--medium` | Chunk sort (√n chunks) | O(n√n) |
| `--complex` | Radix sort (binary, LSD) | O(n log n) |
| `--adaptive` | Chooses a strategy from the measured disorder | depends on input |
| `--bench` | Prints benchmark statistics (can be combined with a strategy) | – |

If no strategy is given, the program uses the default strategy defined in `ft_sort`.

**Examples**

```bash
./push_swap --complex 5 4 3 2 1
./push_swap --medium --bench $(seq 1 100 | shuf)
ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker $ARG
ARG="4 67 3 87 23"; ./push_swap $ARG | wc -l
```

**Errors**: on invalid input (non-numeric argument, value outside `INT_MIN..INT_MAX`, duplicate), the program prints `Error` on stderr and exits.

### Checker

```bash
./checker 3 2 1 < operations.txt
./push_swap 3 2 1 | ./checker 3 2 1     # prints OK
```

## Algorithms: explanation and justification

Before any sorting happens, `assign_index` replaces every value by its **rank** in the sorted list (0 for the smallest, n-1 for the largest). All algorithms work on these indexes rather than on raw values. This makes the logic independent of the actual numbers (negatives, large values) and makes bit manipulation (radix) and range comparisons (chunks) trivial.

### 1. Simple: Selection sort: O(n²)

**Principle.** Repeatedly find the smallest remaining element in `a`, bring it to the top using the cheapest rotation, push it to `b`. When only one element is left in `a`, push everything back from `b` to `a`. Since the elements were pushed in ascending order, they come back in the correct order.

**Details.**
- `return_number_position` finds the position of the element with the target index.
- If the position is in the first half of the stack, `ra` is used; otherwise `rra`. This guarantees at most n/2 rotations per element.

**Why this choice.** It is easy to implement, easy to prove correct and very efficient on small inputs where the overhead of cleverer algorithms is not worth it. Its quadratic cost is the reason it is kept only as the "simple" strategy.

### 2. Medium: Chunk sort: O(n√n)

**Principle.** Split the index range into chunks of size `√n` (`ft_sqrt`). 

1. **Phase 1, `make_chunks`**: for chunk `i`, scan stack `a`. If the top element belongs to the current chunk (`index <= chunk_size * i`) it is pushed to `b`. Otherwise `a` is rotated; the direction (`ra` or `rra`) is picked by finding the closest element of the current range (`return_position_range`). When no element of the current chunk remains in `a`, move on to chunk `i + 1`.
2. **Phase 2, `chunk_sort`**: while `b` is not empty, look for the largest index, bring it to the top with `rb` or `rrb` (shortest direction), and push it to `a`. Because we always push the maximum, `a` is built in ascending order.

**Why this choice.** Pushing in chunks keeps `b` *roughly* ordered by blocks: the elements that arrive in `b` are already grouped, so extracting the maximum later requires much shorter rotations than with plain selection sort. With `√n` chunks, each of the `n` elements costs about `O(√n)` moves, giving O(n√n), a good compromise between simplicity and performance for mid-sized inputs.

### 3. Complex: Radix sort (LSD, base 2): O(n log n)

**Principle.** Process the indexes bit by bit, from the least significant bit (`nshift = 0`) upward. For each bit pass over all `n` elements of `a`:
- if the bit is `1` → `ra` (the element stays in `a`);
- if the bit is `0` → `pb` (the element goes to `b`).

After the pass, push everything from `b` back to `a` and move to the next bit. Because each pass is *stable*, after the last significant bit the stack is sorted.

**Details.**
- Thanks to indexing, the values are exactly `0..n-1`, so only `⌈log₂(n)⌉` passes are needed (`stack->length >> nshift` becomes 0 when all useful bits have been processed).
- After every pass, `ft_disorder` is checked: if the stack is already sorted (`0.0`), the algorithm stops early.

**Why this choice.** Radix sort does not compare elements against each other; it only needs push and rotate operations, which fits the constraints perfectly. Its number of operations is predictable and grows as O(n log n), making it the best choice for large inputs. Working on ranks instead of raw values guarantees the minimum number of passes and avoids any issue with negative numbers.

### 4. Adaptive

**Principle.** `ft_sort_adaptive` uses the disorder metric computed by `ft_disorder` (ratio of inverted pairs, from `0.0` to `1.0`) to select the most suitable strategy among the three above: low disorder favors the cheaper/simple approach, high disorder favors the chunk or radix approach.

**Why this choice.** No single algorithm is optimal for every input. An almost-sorted list is handled cheaply by the simple algorithm, while a heavily shuffled one benefits from the O(n log n) behavior of radix. Measuring the disorder first costs O(n²) comparisons but no operations, and operations are what is being minimized.

### Complexity summary

| Strategy | Time (operations) | Best for |
|----------|-------------------|----------|
| Selection (`--simple`) | O(n²) | Very small or nearly sorted inputs |
| Chunk (`--medium`) | O(n√n) | Medium inputs |
| Radix (`--complex`) | O(n log n) | Large inputs |
| Adaptive (`--adaptive`) | Depends on the choice made | General use |

## Resources

### References

- [push_swap subject, 42 intranet](https://projects.intra.42.fr/) (project PDF)
- [Selection sort, Wikipedia](https://en.wikipedia.org/wiki/Selection_sort)
- [Radix sort, Wikipedia](https://en.wikipedia.org/wiki/Radix_sort)
- [Sorting algorithms visualized, VisuAlgo](https://visualgo.net/en/sorting)
- [Big-O cheat sheet](https://www.bigocheatsheet.com/)
- [Inversion (discrete mathematics), Wikipedia](https://en.wikipedia.org/wiki/Inversion_(discrete_mathematics)) (basis of the disorder metric)
- [push_swap visualizer (community tool)](https://github.com/o-reo/push_swap_visualizer)

### Use of AI

AI tools were used **as a support, not as a code generator for the core logic**:

- **Documentation**: help structuring and writing this README (sections, algorithm explanations and complexity justification).
- **Understanding**: clarifying concepts such as radix sort on stacks, chunk-size choice and the meaning of the disorder metric.
- **Review**: spotting potential edge cases to test (duplicates, overflow, empty or single-value input).

The parsing, the checker, the stack operations and the sorting algorithms were designed, written, tested and understood by the team members.
