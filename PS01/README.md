# PS 1  ·  Ambulance dispatch

Problem Title: Emergency Ambulance Dispatch using Heuristic Search
Problem Statement:
A city road network is represented as a weighted, undirected graph G = (V, E), where
vertices represent intersections with 2D GPS coordinates (xi, yi) and edges represent
roads with travel times w(u, v) in minutes. An ambulance stationed at node S must
reach an accident site at node G as quickly as possible. Implement A* Search. Show
open and closed Lists after each iteration

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Find the fastest ambulance route from station S to accident site G using A* on an undirected road graph.
Store 2D coordinates at intersections and travel times in minutes on roads.
Use a lower bound measured in minutes.
Show OPEN and CLOSED after every iteration.
Print the final route and travel time as well as the search trace.
Use these input and modeling conventions: Enter n m start goal (IDs 0 to n−1), then n coordinate pairs, then m undirected edges as u v positive_cost. OPEN entries show selection priority. Equal scores favor smaller IDs.
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

Enter n m start goal (IDs 0 to n−1), then n coordinate pairs, then m undirected edges as u v positive_cost. OPEN entries show selection priority. Equal scores favor smaller IDs.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)
