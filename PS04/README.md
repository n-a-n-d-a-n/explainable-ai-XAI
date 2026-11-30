# PS 4  ·  Hospital delivery robot

A delivery robot operates inside a hospital and must transport medicines from the
pharmacy to a patient's room. The hospital consists of interconnected locations such
as wards, corridors, lifts and reception areas.
Implement BFS and DFS to find a route between the pharmacy and the patient's room.
Requirements:
• Model hospital locations as graph nodes.
• Implement BFS and DFS.
• Display the visited locations and final route.
• Compare the number of nodes explored by both algorithms.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Find routes from a hospital pharmacy to a patient room with BFS and DFS.
Model wards, lifts, reception areas and corridors as connected locations.
Model hospital locations as graph nodes.
Implement BFS and DFS.
Display the visited locations and final route.
Compare the number of nodes explored by both algorithms.
Use the same input graph for both searches so that the results can be compared.
Use these input and modeling conventions: Enter n m start goal, then m undirected pairs. IDs represent buildings or junctions. Count a visit when BFS dequeues or DFS enters a node. Scan neighbors in ascending order.
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

Enter n m start goal, then m undirected pairs. IDs represent buildings or junctions. Count a visit when BFS dequeues or DFS enters a node. Scan neighbors in ascending order.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)
