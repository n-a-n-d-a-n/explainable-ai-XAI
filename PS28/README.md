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
Use these input and modeling conventions: Twenty tasks have deterministic CPU and RAM demands shown in the listing. Each of ten VMs has 12 units of each resource. Minimize overload, load imbalance and unused capacity on active VMs. Enter the number of generations (1–500).
Use standard libraries only. Include a small sample input and the exact expected console output for that input.
