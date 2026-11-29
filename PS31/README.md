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
Use these input and modeling conventions: The sample graph has ten routers. Directed links advance one or two router IDs; both moves carry positive cost and delay. Each router’s gene selects the next valid link. Source is 0 and destination is 9. Enter the number of generations (1–500).
Use standard libraries only. Include a small sample input and the exact expected console output for that input.
