# PS 27  ·  Production makespan

A manufacturing company produces five different products using three machines.
Each product requires a specific sequence of operations, and each machine has
limited availability.
Develop a Genetic Algorithm to minimize the total production time (makespan).
Requirements:
• Represent production schedules as chromosomes.
• Define fitness using total completion time.
• Consider machine availability and operation dependencies.
• Apply suitable crossover and mutation operators.
• Generate the optimized production schedule.
Expected output: Production schedule with minimum makespan.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use a genetic algorithm to schedule five products on three machines.
Respect machine availability and each product's operation order.
Minimize makespan.
Represent production schedules as chromosomes.
Define fitness using total completion time.
Consider machine availability and operation dependencies.
Apply suitable crossover and mutation operators.
Generate the optimized production schedule.
Use these input and modeling conventions: A chromosome orders five products. Decode each product into its ordered operations on three machines. Each machine handles one operation at a time and has a release time. Enter the number of generations (1–500).
Use standard libraries only. Include a small sample input and the exact expected console output for that input.
