# PS 60  ·  Warehouse grid greedy search

Real-world scenario: An autonomous robot must transport a package from a storage
location to a dispatch station while avoiding obstacles.
Problem statement
A warehouse is represented as a 6 × 6 grid.
• 0 represents a free cell.
• 1 represents an obstacle.
• S represents the starting position.
• G represents the goal position.
The robot can move in four directions: up, down, left and right.
Implement a Best first search-based navigation system to find a path from S to G.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use Greedy Best-First Search to move a package from storage S to dispatch G on a 6 by 6 grid.
Use 0 for free and 1 for blocked.
Allow only up, down, left and right.
Use these input and modeling conventions: Enter six rows of six symbols. Use exactly one S and G, 0 for free and 1 for blocked. Moves cost one. OPEN and CLOSED use zero-based (row,column).
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

Enter six rows of six symbols. Use exactly one S and G, 0 for free and 1 for blocked. Moves cost one. OPEN and CLOSED use zero-based (row,column).

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)
