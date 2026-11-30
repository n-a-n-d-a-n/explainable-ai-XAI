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
Use these input and modeling conventions: First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Square undirected cost matrix in row order. Use 0 for absent links and the diagonal. Source/reservoir is 0. For path searches the goal is the last node. Matrix size is 7 × 7. Finish with battery capacity and seven flags (1 for a charging station).
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Square undirected cost matrix in row order. Use 0 for absent links and the diagonal. Source/reservoir is 0. For path searches the goal is the last node. Matrix size is 7 × 7. Finish with battery capacity and seven flags (1 for a charging station).

Changing the iteration budget can give the same best solution after convergence. Change the scenario data to test a different instance. A fixed random seed makes identical inputs reproducible.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)

## Reference dataset

Each unit of distance uses one unit of battery. The vehicle starts full (capacity 9) and recharges at nodes 2 and 4. Only affordable links can be selected.
