# PS 31  ·  Network routing

A communication network consists of 10 routers interconnected through multiple
links. Each link has a different transmission cost, and the objective is to identify a low-
cost path between a source and destination.
Implement a Genetic Algorithm to optimize network routing.
Requirements:
• Represent a candidate route as a chromosome.
• Define fitness using total routing cost.
• Ensure that routes contain valid connected links.
• Apply selection, crossover and mutation.
• Identify the route with minimum cost.
Expected output: Optimized network path and total routing cost.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use a genetic algorithm to route a packet between two of ten routers.
Use only connected links and minimize total transmission cost.
Represent a candidate route as a chromosome.
Define fitness using total routing cost.
Ensure that routes contain valid connected links.
Apply selection, crossover and mutation.
Identify the route with minimum cost.
Use these input and modeling conventions: First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Source and destination router IDs (0–9, source < destination), then 17 link pairs (cost, delay). Enter links in order 0→1, 0→2, 1→2, 1→3, …, 8→9.
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Source and destination router IDs (0–9, source < destination), then 17 link pairs (cost, delay). Enter links in order 0→1, 0→2, 1→2, 1→3, …, 8→9.

Changing the iteration budget can give the same best solution after convergence. Change the scenario data to test a different instance. A fixed random seed makes identical inputs reproducible.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)

## Reference dataset

The sample graph has ten routers. Directed links advance one or two router IDs; both moves carry positive cost and delay. Each router’s gene selects the next valid link. Source is 0 and destination is 9.
