# PS 57  ·  Tower placement

A telecom company wants to install communication towers in a city to provide
maximum geographical coverage at minimum installation cost.
Develop an ACO-based tower placement system.
Requirements:
• Represent possible tower locations as nodes.
• Define coverage areas and installation costs.
• Define fitness based on coverage and cost.
• Apply pheromone-based solution construction.
• Update pheromone values based on solution quality.
• Identify suitable tower locations.
Expected output: Optimized tower placement and coverage percentage.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use ant colony optimization to choose tower sites.
Balance geographic coverage against installation cost.
Represent possible tower locations as nodes.
Define coverage areas and installation costs.
Define fitness based on coverage and cost.
Apply pheromone-based solution construction.
Update pheromone values based on solution quality.
Identify suitable tower locations.
Use these input and modeling conventions: First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Eight tower installation costs in site order, then a common coverage radius in corridor cells.
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Eight tower installation costs in site order, then a common coverage radius in corridor cells.

Changing the iteration budget can give the same best solution after convergence. Change the scenario data to test a different instance. A fixed random seed makes identical inputs reproducible.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)

## Reference dataset

Choose among eight sites along a 20-cell corridor. Each tower covers cells within three positions of its site. Costs vary by site. A missed cell costs 20 score units, so savings can break coverage ties.
