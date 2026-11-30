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
Use these input and modeling conventions: First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Three machine release times, then 15 pairs (machine ID 0–2, duration 1–100), in product and operation order.
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Three machine release times, then 15 pairs (machine ID 0–2, duration 1–100), in product and operation order.

Changing the iteration budget can give the same best solution after convergence. Change the scenario data to test a different instance. A fixed random seed makes identical inputs reproducible.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)

## Reference dataset

A chromosome orders five products. Decode each product into its ordered operations on three machines. Each machine handles one operation at a time and has a release time.
