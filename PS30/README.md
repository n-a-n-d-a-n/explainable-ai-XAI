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
Use these input and modeling conventions: The five output genes request integer MW. Clamp to unit ranges, then repair the sum to the required 90 MW. Minimize quadratic operating cost. Enter the number of generations (1–500).
Use standard libraries only. Include a small sample input and the exact expected console output for that input.
