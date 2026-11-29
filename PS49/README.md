# PS 49  ·  ACO communication route

A communication network consists of 10 routers connected through multiple
communication links. Each link has a different transmission cost and delay.
Develop an ACO-based network routing system to identify an efficient path between a
source router and a destination router.
Requirements:
• Represent routers as graph nodes.
• Define link costs and connectivity.
• Initialize pheromone levels on network links.
• Define heuristic information based on link cost.
• Implement ant-based route selection.
• Update pheromone levels based on successful paths.
• Identify the path with minimum routing cost.
Expected output: Optimized network path and total routing cost.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use ant colony optimization on a network of ten routers.
Consider link cost and delay, and return an efficient connected route.
Represent routers as graph nodes.
Define link costs and connectivity.
Initialize pheromone levels on network links.
Define heuristic information based on link cost.
Implement ant-based route selection.
Update pheromone levels based on successful paths.
Identify the path with minimum routing cost.
Use these input and modeling conventions: Ten routers use positive cost and delay. The objective sums the two in normalized units; output reports each component. Enter the number of ant-colony iterations (1–500).
Use standard libraries only. Include a small sample input and the exact expected console output for that input.
