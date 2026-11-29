# PS 53  ·  ACO electric vehicle route

An electric vehicle must travel from its starting location to a destination through a city
with multiple charging stations. The vehicle has limited battery capacity, and each
charging station is located at a different distance.
Develop an ACO-based route planning system to minimize travelling distance while
ensuring sufficient battery availability.
Requirements:
• Represent locations and charging stations as graph nodes.
• Define distances and energy consumption between locations.
• Include battery capacity constraints.
• Implement pheromone-based route selection.
• Apply pheromone updating.
• Identify an energy-efficient feasible route.
Expected output: Optimized EV route with charging station selection.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use ant colony optimization to route an electric vehicle through a city with charging stations.
Minimize distance while maintaining enough energy for each link.
Represent locations and charging stations as graph nodes.
Define distances and energy consumption between locations.
Include battery capacity constraints.
Implement pheromone-based route selection.
Apply pheromone updating.
Identify an energy-efficient feasible route.
Use these input and modeling conventions: Each unit of distance uses one unit of battery. The vehicle starts full (capacity 9) and recharges at nodes 2 and 4. Only affordable links can be selected. Enter the number of ant-colony iterations (1–500).
Use standard libraries only. Include a small sample input and the exact expected console output for that input.
