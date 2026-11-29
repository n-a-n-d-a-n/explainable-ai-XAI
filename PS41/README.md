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
Use these input and modeling conventions: Two pipes serve each of five areas. Each flow gene sets the fraction requested from pump A. Clamp that flow so both pipes stay within capacity, then send the remaining demand through B. Quadratic energy models increasing pumping losses. Enter the number of iterations (1–500).
Use standard libraries only. Include a small sample input and the exact expected console output for that input.
