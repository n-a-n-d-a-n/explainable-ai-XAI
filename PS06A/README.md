# PS 6A  ·  Warehouse grid A*

An autonomous robot in a warehouse must move from its starting position to a target
storage location while avoiding obstacles.
Implement A* search to find the shortest collision-free path.
Expected output: Grid representation with the optimal path. Show open and closed
Lists after each iteration

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use A* on a warehouse grid to move a robot from its start to a target storage cell.
Avoid all obstacles.
Print the shortest path on the grid and show OPEN and CLOSED after every iteration.
Use these input and modeling conventions: Enter six rows of six symbols. Use exactly one S and G, 0 for free and 1 for blocked. Moves cost one. OPEN and CLOSED use zero-based (row,column).
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

Enter six rows of six symbols. Use exactly one S and G, 0 for free and 1 for blocked. Moves cost one. OPEN and CLOSED use zero-based (row,column).

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)
