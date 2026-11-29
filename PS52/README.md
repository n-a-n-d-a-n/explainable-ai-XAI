# PS 52  ·  ACO warehouse navigation

An automated robot operates in a warehouse and must transport packages between
storage locations while avoiding obstacles.
Develop an ACO-based pathfinding system to identify an efficient collision-free path.
Requirements:
• Represent the warehouse as a 2D grid.
• Define free cells and blocked cells.
• Initialize pheromone values on possible movements.
• Use distance to destination as heuristic information.
• Implement ant movement and pheromone updating.
• Identify the shortest feasible path.
• Display the path on the warehouse grid.
Expected output: Optimized robot navigation path.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use ant colony optimization to move a warehouse robot from start to goal on a blocked grid.
Permit only collision-free moves.
Represent the warehouse as a 2D grid.
Define free cells and blocked cells.
Initialize pheromone values on possible movements.
Use distance to destination as heuristic information.
Implement ant movement and pheromone updating.
Identify the shortest feasible path.
Display the path on the warehouse grid.
Use these input and modeling conventions: The editable 4 × 4 grid starts at cell 0 and ends at cell 15. Cells 5, 6 and 9 are blocked. Four-direction unit moves use Manhattan distance to the goal. Enter the number of ant-colony iterations (1–500).
Use standard libraries only. Include a small sample input and the exact expected console output for that input.
