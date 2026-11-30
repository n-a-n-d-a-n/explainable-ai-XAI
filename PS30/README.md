# PS 30  ·  Generator dispatch

A power generation company operates five generators with different generation
capacities and operating costs.
The objective is to determine the generation output of each generator to satisfy a
specified electricity demand while minimizing the total generation cost.
Develop a Genetic Algorithm for economic load dispatch.
Requirements:
• Represent generator outputs as chromosomes.
• Define fitness based on total generation cost.
• Ensure that total generation meets the required demand.
• Consider generator capacity constraints.
• Generate the minimum-cost generation schedule.
Expected output: Optimal generator output and total generation cost.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use a genetic algorithm to allocate power output across five generators.
Meet demand within generator limits and minimize operating cost.
Represent generator outputs as chromosomes.
Define fitness based on total generation cost.
Ensure that total generation meets the required demand.
Consider generator capacity constraints.
Generate the minimum-cost generation schedule.
Use these input and modeling conventions: First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Requested total generation in integer MW (30–149). The five generators retain their stated demo limits and cost curves.
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Requested total generation in integer MW (30–149). The five generators retain their stated demo limits and cost curves.

Changing the iteration budget can give the same best solution after convergence. Change the scenario data to test a different instance. A fixed random seed makes identical inputs reproducible.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)

## Reference dataset

The five output genes request integer MW. Clamp to unit ranges, then repair the sum to the required 90 MW. Minimize quadratic operating cost.
