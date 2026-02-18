*This project has been created as part of the 42 curriculum by mquiaios.*

## Description

Push_Swap is a C project that focuses on data sorting using two stacks (which are $A$ and $B$) and a limited set of operations. The goal is to sort a random list of integers in ascending order with the minimum number of moves possible.

My implementation utilizes a:
## My implementation utilizes

- `Turk Algorithm` — a greedy insertion strategy that:
  - keeps three elements in A (tiny_sort) while pushing the rest to B,
  - for each element in B computes a `target` position in A and a `push_price` (estimated moves to bring the B-node to top + moves to bring the target in A to top),
  - picks the cheapest element (minimal `push_price`), then performs optimal rotations (using `rr` / `rrr` when both stacks rotate in the same direction) and `pa` to insert it into A.
  - repeats until B is empty and finally rotates A to place the smallest element at the top.

## Instructions

Push_Swap has a $MakeFile$, so you simply need to:

`make`

On your Terminal, it will compile and create an executable named `push_swap`.

## Execution

To execute push_swap, you have to do it depending on your OS, but since the 42 uses Linux (Debian), we will use Linux as an example of execution:

`./push_swap`

This will give nothing back, since we have no argument or string for it. To give it an outcome, try:

`./push_swap (random numbers you desire to put)`

Since my project handles both strings and arguments, you can also do:

`./push_swap "(random numbers)"`

Since it is necessary for my evaluation and can help you, here is the valgrind command:

`valgrind --leak-check=full --show-leak-kinds=all ./push_swap`

After all of this is done, you can do:

`make clean`

## Resources
- [UNIX Signals Documentation](https://man7.org/linux/man-pages/man7/signal.7.html)
- [Inter-Process Communication (IPC)](https://en.wikipedia.org/wiki/Inter-process_communication)
- [42 School Guide Book](https://42-cursus.gitbook.io/guide/2-rank-02/minitalk)
- [42 School Subject PDF](https://github.com/42Paris/subject_minitalk)


### AI Usage
AI (GitHub Copilot, GPT-4.1) was used for:
- Code explanations and inline comments
- Visual examples and technical clarifications
- README formatting
- Guidance on signal handling and synchronization