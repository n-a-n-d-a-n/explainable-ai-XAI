# PS 8  ·  Greedy tourist route

A tourist wants to visit a destination in a city from their hotel. The city contains multiple
tourist locations connected by roads with different distances.
Develop a route recommendation system using Greedy Best First Search.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Recommend a route from a hotel to a tourist destination using Greedy Best-First Search.
Choose the frontier node with the smallest estimated remaining distance.
Print the route and its road distance.
Use these input and modeling conventions: Enter n m start goal (IDs 0 to n−1), then n lower-bound distance estimates to the goal, then m undirected edges as u v positive_cost. OPEN entries show selection priority. Equal scores favor smaller IDs.
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

Enter n m start goal (IDs 0 to n−1), then n lower-bound distance estimates to the goal, then m undirected edges as u v positive_cost. OPEN entries show selection priority. Equal scores favor smaller IDs.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)
