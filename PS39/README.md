# PS 39  ·  Generator dispatch

A power generation company operates five generators with different generation
capacities and operating costs.
The company must generate a specified amount of electricity while minimizing the total
generation cost.
Develop a PSO-based economic load dispatch optimization system.
Requirements:
• Represent each particle as the power output of five generators.
• Define fitness using the total generation cost.
• Consider minimum and maximum generator capacities.
• Ensure total generation meets the required electricity demand.
• Implement PSO velocity and position updates.
• Display the optimal power distribution and generation cost.
Expected output: Minimum-cost power generation schedule.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use PSO to choose outputs for five generators.
Respect individual minimum and maximum outputs, meet demand and minimize cost.
Represent each particle as the power output of five generators.
Define fitness using the total generation cost.
Consider minimum and maximum generator capacities.
Ensure total generation meets the required electricity demand.
Implement PSO velocity and position updates.
Display the optimal power distribution and generation cost.
Use these input and modeling conventions: First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Requested total generation in integer MW (30–149). The five generators retain their stated demo limits and cost curves.
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Requested total generation in integer MW (30–149). The five generators retain their stated demo limits and cost curves.

Changing the iteration budget can give the same best solution after convergence. Change the scenario data to test a different instance. A fixed random seed makes identical inputs reproducible.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)

## Reference dataset

The five output genes request integer MW. Clamp to unit ranges, then repair the sum to the required 90 MW. Minimize quadratic operating cost.
