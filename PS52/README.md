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
Use these input and modeling conventions: First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Sixteen cells in row order. 0 means free and 1 means blocked. Keep the upper-left start and lower-right goal free.
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Sixteen cells in row order. 0 means free and 1 means blocked. Keep the upper-left start and lower-right goal free.

Changing the iteration budget can give the same best solution after convergence. Change the scenario data to test a different instance. A fixed random seed makes identical inputs reproducible.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)

## Reference dataset

The editable 4 × 4 grid starts at cell 0 and ends at cell 15. Cells 5, 6 and 9 are blocked. Four-direction unit moves use Manhattan distance to the goal.
