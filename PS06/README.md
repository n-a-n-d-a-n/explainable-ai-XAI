# PS 6  ·  Smart city navigation

A smart city navigation system must find the optimal route between a source location
and a destination. Several roads connect different locations, and each road has a
specific travel distance. The system also has estimated straight-line distances from
each location to the destination.
Implement the A* search algorithm to determine the optimal route. Show open and
closed Lists after each iteration

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use A* to find the shortest route from a source to a destination on a weighted city road graph.
Use each road length as its cost and the supplied straight-line estimates as h.
Show OPEN and CLOSED after each iteration.
Use these input and modeling conventions: Enter n m start goal (IDs 0 to n−1), then n lower-bound distance estimates to the goal, then m undirected edges as u v positive_cost. OPEN entries show selection priority. Equal scores favor smaller IDs.
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

Enter n m start goal (IDs 0 to n−1), then n lower-bound distance estimates to the goal, then m undirected edges as u v positive_cost. OPEN entries show selection priority. Equal scores favor smaller IDs.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)
