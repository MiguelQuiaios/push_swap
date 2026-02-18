# push_swap

_This project has been created as part of the 42 curriculum by mquiaios._

---

## Description

**push_swap** sorts a stack of integers using two stacks (A and B) with a limited set of operations. The goal is to sort stack A in ascending order with the minimum number of operations.

**What I learned:**
- Algorithm optimization (Turkish/Turk cost-based sorting)
- Doubly-linked list manipulation
- Memory management (no leaks)
- Performance optimization

**Allowed operations:** `sa` `sb` `ss` `pa` `pb` `ra` `rb` `rr` `rra` `rrb` `rrr`

---

## Instructions

### Build & Run

```bash
make
./push_swap 3 2 1 5 4
./push_swap "3 2 1 5 4"