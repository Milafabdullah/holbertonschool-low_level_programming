# Memory Maps

## Program 1: alias.c

### C1: after `int *a = malloc(sizeof(int));`
| Region | Name | Address | Value | Lifetime |
|--------|------|---------|-------|----------|
| Stack (main) | a | address of a | heap block A address | until main returns |
| Heap | block A (4 bytes) | address held in a | uninitialized | until free(a) |

### C2: after `int *b = a;`
- `b` holds the same address as `a`.
- Alias: `a` and `b` both point to block A.

### C3: after `b = malloc(sizeof(int));`
- `b` now holds block B's address. `a` is unchanged.
- Aliasing ended. Block A is reachable only through `a`.

### C4: after `free(a);`
- Block A is freed. `a` still holds its old address (dangling).
- Block B is alive.

### C5: after `free(b);`
- Block B is freed. No leak.

## AI Correction Log
(to be completed with a real AI mistake)
