# PS 41  ·  Water pumping allocation

A municipality supplies water to five residential areas through a network of pipelines
and pumps. Each area has a different water demand, and pumping water incurs energy
costs.
Develop a PSO-based optimization system to minimize pumping energy while satisfying
the water demand of all residential areas.
Requirements:
• Represent particles as water flow allocations.
• Define fitness using total pumping energy.
• Consider pipeline capacity constraints.
• Ensure minimum water demand is satisfied.
• Display the optimized water distribution.
Expected output: Energy-efficient water distribution plan.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use PSO to allocate pumped water to five residential areas.
Meet their separate demands within pipeline limits while minimizing energy.
Represent particles as water flow allocations.
Define fitness using total pumping energy.
Consider pipeline capacity constraints.
Ensure minimum water demand is satisfied.
Display the optimized water distribution.
Use these input and modeling conventions: First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Five integer water demands, one per area (0–13). Pipe A can handle seven units and B six per area.
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Five integer water demands, one per area (0–13). Pipe A can handle seven units and B six per area.

Changing the iteration budget can give the same best solution after convergence. Change the scenario data to test a different instance. A fixed random seed makes identical inputs reproducible.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)

## Reference dataset

Two pipes serve each of five areas. Each flow gene sets the fraction requested from pump A. Clamp that flow so both pipes stay within capacity, then send the remaining demand through B. Quadratic energy models increasing pumping losses.
