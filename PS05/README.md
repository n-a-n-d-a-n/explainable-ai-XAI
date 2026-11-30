# PS 5  ·  Water network connectivity

A municipal water supply network consists of several interconnected junctions. The
municipality wants to determine whether water can reach a particular residential area
from the main water reservoir.
Implement DFS and BFS to identify connectivity between the reservoir and the target
junction.
Requirements:
• Represent junctions and pipelines as a graph.
• Check whether a path exists.
• Display the path and visited junctions.
• Identify unreachable junctions.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use BFS and DFS to test whether water can flow from the reservoir to the target residential junction.
Find every junction unreachable from the reservoir.
Represent junctions and pipelines as a graph.
Check whether a path exists.
Display the path and visited junctions.
Identify unreachable junctions.
Use the same input graph for both searches so that the results can be compared.
Use these input and modeling conventions: Enter n m start goal, then m undirected pairs. IDs represent buildings or junctions. Count a visit when BFS dequeues or DFS enters a node. Scan neighbors in ascending order.
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

Enter n m start goal, then m undirected pairs. IDs represent buildings or junctions. Count a visit when BFS dequeues or DFS enters a node. Scan neighbors in ascending order.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)
