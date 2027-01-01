*This project has been created as part of the 42 curriculum by kal-yous, bel-mort.*

# push_swap

## Description

`push_swap` sorts a list of integers using two stacks (`a` and `b`) and a fixed
set of 11 operations (`sa sb ss pa pb ra rb rr rra rrb rrr`). The program prints
the shortest sequence of operations it can find that leaves `a` sorted in
ascending order (smallest on top) and `b` empty.

The project contains four sorting strategies, chosen at runtime:

| Flag | Strategy | Complexity (in number of operations) |
|---|---|---|
| `--simple` | Min extraction | O(n²) |
| `--medium` | Chunk sort (√n chunks) | O(n√n) |
| `--complex` | Radix sort (LSD, on ranks) | O(n log n) |
| `--adaptive` (default) | Picks a method from the measured *disorder* | depends on disorder |

> TODO: check this table against the final code. Today the flags are read, but
> only the simple sort exists, so every flag runs it.

## Instructions

```sh
make            # builds ./push_swap
make clean      # removes object files
make fclean     # removes object files and the binary
make re         # fclean + all
```

Usage:

```sh
./push_swap 2 1 3 6 5 8
./push_swap "2 1 3 6 5 8"
./push_swap --complex 4 67 3 87 23
./push_swap --bench --medium "3 1" 2        # flags and quoted lists can be mixed

ARG=$(shuf -i 0-9999 -n 500)
./push_swap $ARG | ./checker_linux $ARG     # checker provided with the subject
./push_swap --bench $ARG 2> bench.txt | ./checker_linux $ARG
```

Errors print `Error\n` on stderr: anything that is not an integer (`abc`, `--foo`),
an empty argument (`""`, `" "`), a number outside the `int` range, or a duplicate
(compared as numbers, so `3 +3` is one). With no arguments, the program prints
nothing. If several strategy flags are given, the last one wins.

## Parsing

`main` first reads the flags (`is_flag`, `parse_flag`) into `strategy` and
`bench`, then calls `check_parsing`, which works in three steps:

| Step | Function | What it does | On failure |
|---|---|---|---|
| 1. Check the text | `validate_args` | Splits each argument on spaces and checks every piece: at least one piece, digits with an optional sign, inside the `int` range. Stores nothing. | `Error` |
| 2. Fill the stack | `fill_number` | Splits again and adds one node per number to the back of `a`, so the first argument is the top. | `stack_free`, `Error` |
| 3. Look for duplicates | `has_duplicate` | Compares every pair of nodes in `a`. | `stack_free`, `Error` |

Why this design:

- **The numbers go straight into the stack**, with no temporary array. The list
  grows one node at a time, so they don't have to be counted first.
- **The text is checked before anything is stored**, so bad input leaves no nodes
  to free. The price is splitting each argument twice.
- **Duplicates are checked last**, because `3 "1 3"` is two separate arguments:
  the numbers are only all together once they are in the stack.

## Algorithms

> TODO: fill each part once it is written. The subject requires a detailed
> explanation and justification, plus a complexity argument (upper bounds,
> time and space) **in the Push_swap operation model**.

### Disorder metric
Counts the pairs `(i, j)` with `i < j` and `a[i] > a[j]`, divided by the total
number of pairs `n(n-1)/2`. 0 = sorted, 1 = reversed. Measured before any move.

### Simple: O(n²)
Repeat: find the minimum of `a`, rotate it to the top by the shorter way
(`ra` or `rra`), `pb`. When 3 are left, sort them with `sort_three`. Then `pa`
everything back.
Each extraction costs at most n/2 rotations + 1 push → at most n·(n/2 + 1)
operations → O(n²). Extra memory: O(1).

### Medium: O(n√n)
> TODO

### Complex: O(n log n)
> TODO

### Adaptive
> TODO: thresholds and why they were chosen, method used per regime:
> - disorder < 0.2 → O(n) method: TODO
> - 0.2 ≤ disorder < 0.5 → O(n√n) method: TODO
> - disorder ≥ 0.5 → O(n log n) method: TODO

## Contributions

| Learner | Done |
|---|---|
| kal-yous | Argument parsing (`ps_split`, `valid_number`, `ps_atoi`, `validate_args`, `fill_number`, `has_duplicate`, `check_parsing`, `error_exit`) and the flags (`is_flag`, `parse_flag`) |
| bel-mort | Stack structure, the 11 operations, `sort_two/three`, simple sort, `compute_disorder`, `assign_ranks` |

> TODO: update this table at the end.

## Resources

- 42 push_swap subject
- Big-O notation: https://en.wikipedia.org/wiki/Big_O_notation
- Radix sort: https://en.wikipedia.org/wiki/Radix_sort
- Inversions (disorder metric): https://en.wikipedia.org/wiki/Inversion_(discrete_mathematics)
- > TODO: add what you actually used

### Use of AI
Claude (Claude Code) was used for:
- **Learning:** explaining concepts (pointers, `malloc`/`free`, linked lists,
  Big-O) and reviewing our code. kal-yous wrote the flags, `check_pieces`,
  `validate_args`, `add_pieces` and `check_parsing` with this help.
- **Code:** it wrote or corrected `fill_number`, `has_duplicate`, the flag loop
  in `main`, the `t_strategy` enum, `run_strategy` and the temporary sort stubs.
- **Project setup:** splitting the code into files, the Makefile, Norm
  formatting, tests, the PDFs in `docs/` and parts of this README.

---

## Project plan (internal: remove or shorten before submission)

### Status

| Part | Status |
|---|---|
| Makefile | ✅ |
| Stack + 11 operations | ✅ |
| Simple sort | ✅ |
| Disorder | ✅ written, not called yet |
| Parsing | ✅ connected to `main`, tested, no leaks |
| Flags | 🟡 read into `t_ps`, no effect until `run_strategy` exists |
| Medium / Complex / Adaptive | ❌ |
| Bench | ❌ |
| README | 🟡 skeleton |
| Bonus checker | ❌ (optional) |

### Files

Each file holds at most 5 functions (Norm). Function names under "To write"
are suggestions: rename them as you like, but keep the header in sync.

#### Done

| File | Functions | Author |
|---|---|---|
| `push_swap.h` | types `t_op`, `t_strategy`, `t_stack`, `t_ps` + all prototypes | both |
| `main.c` | `stack_printer` (debug, **delete before submit**: uses `printf`), `main` | both |
| `error.c` | `error_exit` | kal-yous |
| `flags.c` | `ps_strcmp` (static), `is_flag`, `parse_flag` | kal-yous |
| `parse_args.c` | `check_parsing` | kal-yous |
| `parse_build.c` | `check_pieces` (static), `validate_args`, `add_pieces` (static), `fill_number` | kal-yous |
| `parse_utils.c` | `check_digit`, `valid_number`, `ps_atoi`, `has_duplicate` | kal-yous |
| `ps_split.c` | `copy_word`, `count_words`, `free_split`, `fill_words`, `ps_split` | kal-yous |
| `stack_utils.c` | `stack_new`, `stack_size`, `stack_add_back`, `stack_free`, `stack_tail` | bel-mort |
| `stack_check.c` | `is_sorted`, `assign_ranks`, `find_min_pos` | bel-mort |
| `op_core.c` | `op_swap`, `op_push`, `op_rotate`, `op_reverse_rotate` | bel-mort |
| `ops_swap_push.c` | `sa`, `sb`, `ss`, `pa`, `pb` | bel-mort |
| `ops_rotate.c` | `ra`, `rb`, `rr` | bel-mort |
| `ops_rev_rotate.c` | `rra`, `rrb`, `rrr` | bel-mort |
| `sort_small.c` | `sort_two`, `sort_three`, `move_to_top` (room for 2 more, e.g. `sort_five`) | bel-mort |
| `sort_simple.c` | `sort_simple` | bel-mort |
| `disorder.c` | `compute_disorder` | bel-mort |
| `libft_utils.c` | `ft_atoi` (no longer used: can be deleted), `ft_bzero` | bel-mort |

#### To write (files exist, empty)

| File | Suggested functions | What it does |
|---|---|---|
| `strategy.c` | `run_strategy`, `strategy_name`, `strategy_complexity` | Call the right sort from `ps->strategy`; give the name and class strings for bench. |
| `sort_complex.c` | `get_max_bits`, `sort_complex` | Radix (LSD) on `index` (from `assign_ranks`): for each bit, `pb` if bit is 0 else `ra`, then `pa` all. |
| `sort_medium.c` | `sort_medium`, `push_chunks`, `push_back_sorted` | Split ranks into ~√n chunks, push chunk by chunk to `b`, then bring back the max of `b` each time. |
| `sort_medium_utils.c` | `ft_sqrt`, `find_max_pos`, `move_to_top_b` | Helpers for the chunk sort (`move_to_top` only works on `a`). |
| `sort_adaptive.c` | `sort_adaptive` | Small sizes → `sort_small`; else choose by `ps->disorder` (< 0.2 / < 0.5 / ≥ 0.5). |
| `sort_low_disorder.c` | to design | The O(n) method for disorder < 0.2. Your own design: justify it in the README. |
| `bench.c` | `print_bench` | After sorting, to **stderr**: disorder (% two decimals), strategy + class, total ops, count of each op. |
| `bench_utils.c` | `ft_putstr_fd`, `ft_putnbr_fd`, `put_percent` | Printing without `printf` (e.g. 0.4993 → `49.93%`). |

#### Bonus (files exist, empty, not in the Makefile yet)

| File | What it does |
|---|---|
| `checker_bonus.h` | Header for the checker |
| `checker_bonus.c` | `main`: parse args (reuse parsing), read ops, run them, print `OK` / `KO` |
| `checker_ops_bonus.c` | Turn a line (`"sa\n"`…) into an operation **without printing** (`op_swap`, `op_push`… already do this) |
| `get_next_line_bonus.c` | Read stdin line by line |

A `bonus` rule must be added to the Makefile when this part starts.

#### Header changes still needed
- Prototypes of every new function.
- Remove `stack_printer` and `#include <stdio.h>` at the end.
- Optional: `error_exit` no longer needs its `int *nums` parameter (always `NULL` now).

### Proposed split of the remaining work

| kal-yous | bel-mort |
|---|---|
| `strategy.c` (`run_strategy`) | `sort_complex.c` (radix) |
| `main`: stop if already sorted, then disorder, ranks, `run_strategy` | `sort_medium.c`, `sort_medium_utils.c` |
| `bench.c`, `bench_utils.c` | `sort_adaptive.c`, `sort_low_disorder.c` |
| Bonus checker (if mandatory is perfect) | `sort_five` for small inputs |
| **Both:** tests (errors, 100 / 500 random, sorted input), README algorithms part, defense prep: each must be able to explain every file | |

### Suggested order
1. ~~Parsing and flags, connected in `main`~~ ✅
2. `strategy.c` + finish `main` (**next**)
3. Complex (radix): passes 500 numbers
4. Medium (chunks)
5. Adaptive + low disorder
6. Bench
7. README final + remove debug code

### Targets (checked with the checker)
| Size | Pass | Good | Excellent |
|---|---|---|---|
| 100 | < 2000 | < 1500 | < 700 |
| 500 | < 12000 | < 8000 | < 5500 |

Current simple sort: 100 → ~1450 ops, 500 → ~32000 ops (fails, so adaptive must
use medium/complex on random input).
