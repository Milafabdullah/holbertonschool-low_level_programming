# AI Memory Visualizer, Valgrind & Crash Analysis

Read in this order:
1. analysis/memory_maps.md: stack/heap maps, lifetimes, aliasing, AI correction
2. analysis/valgrind_analysis.md: each Valgrind report tied to a memory misuse
3. analysis/crash_report.md: root cause and causal chain of the crash

Programs: programs/ (Task 0), buggy/ (Task 1), crash/ (Task 2).
To reproduce: compile with `gcc -g` and run `valgrind --leak-check=full --track-origins=yes ./prog`.
AI usage and corrections are documented at the end of each analysis file.
