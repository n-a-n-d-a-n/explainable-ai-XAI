# PS 54  ·  ACO pipeline network

A municipality wants to establish a water distribution network connecting a central
reservoir to multiple residential areas. Different pipeline connections have different
installation costs.
Develop an ACO-based optimization system to identify a low-cost network connecting
all required locations.
Requirements:
• Represent water distribution points as graph nodes.
• Define pipeline installation costs.
• Initialize pheromone values.
• Define heuristic information using installation costs.
• Apply pheromone evaporation and deposition.
• Identify a low-cost connected network.
Expected output: Optimized pipeline network and total installation cost.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use ant colony optimization to connect a reservoir to all residential areas.
Choose a connected set of pipelines with low total installation cost.
Represent water distribution points as graph nodes.
Define pipeline installation costs.
Initialize pheromone values.
Define heuristic information using installation costs.
Apply pheromone evaporation and deposition.
Identify a low-cost connected network.
Use these input and modeling conventions: First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Square undirected cost matrix in row order. Use 0 for absent links and the diagonal. Source/reservoir is 0. For path searches the goal is the last node. Matrix size is 7 × 7.
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Square undirected cost matrix in row order. Use 0 for absent links and the diagonal. Source/reservoir is 0. For path searches the goal is the last node. Matrix size is 7 × 7.

Changing the iteration budget can give the same best solution after convergence. Change the scenario data to test a different instance. A fixed random seed makes identical inputs reproducible.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)

## Reference dataset

Start with reservoir 0. At each step choose an edge from any connected node to an unconnected area. Exactly six edges connect all seven points without cycles.
