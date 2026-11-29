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
Use these input and modeling conventions: Start with reservoir 0. At each step choose an edge from any connected node to an unconnected area. Exactly six edges connect all seven points without cycles. Enter the number of ant-colony iterations (1–500).
Use standard libraries only. Include a small sample input and the exact expected console output for that input.
