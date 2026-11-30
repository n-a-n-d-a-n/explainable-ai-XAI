# PS 28  ·  Virtual machine allocation

A cloud service provider has 10 virtual machines and 20 incoming computational tasks.
Each task has different CPU and memory requirements.
The objective is to allocate tasks to virtual machines to minimize resource wastage and
load imbalance.
Develop a Genetic Algorithm for optimal task allocation.
Requirements:
• Represent task-to-VM assignments as chromosomes.
• Define fitness using CPU and memory utilization.
• Penalize overloaded virtual machines.
• Apply selection, crossover and mutation.
• Compare resource utilization before and after optimization.
Expected output: Optimized task allocation with improved resource utilization.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use a genetic algorithm to allocate twenty tasks to ten virtual machines.
Use both CPU and memory demands to reduce wasted resources and imbalance.
Represent task-to-VM assignments as chromosomes.
Define fitness using CPU and memory utilization.
Penalize overloaded virtual machines.
Apply selection, crossover and mutation.
Compare resource utilization before and after optimization.
Use these input and modeling conventions: First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Ten pairs of VM capacities (CPU, RAM), then twenty task-demand pairs in the same units.
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Ten pairs of VM capacities (CPU, RAM), then twenty task-demand pairs in the same units.

Changing the iteration budget can give the same best solution after convergence. Change the scenario data to test a different instance. A fixed random seed makes identical inputs reproducible.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)

## Reference dataset

Twenty tasks have deterministic CPU and RAM demands shown in the listing. Each of ten VMs has 12 units of each resource. Minimize overload, load imbalance and unused capacity on active VMs.
