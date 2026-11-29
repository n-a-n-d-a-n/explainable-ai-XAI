# PS 23  ·  Delivery tour

A logistics company has to deliver packages to 10 different customer locations from a
central warehouse. The delivery vehicle must visit every customer exactly once and
return to the warehouse. The objective is to minimize the total travelling distance.
Develop a Genetic Algorithm to determine the optimal delivery route.
Requirements:
• Represent each chromosome as a permutation of customer locations.
• Generate an initial population of random routes.
• Define fitness based on total travelling distance.
• Implement selection, crossover and mutation.
• Use an appropriate permutation-based crossover operator.
• Display the best route and minimum distance.
• Plot the improvement in fitness over generations.
Expected output: Optimized delivery route and total distance.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use a genetic algorithm to route one vehicle from a central warehouse through ten customers exactly once and back to the warehouse.
Minimize total distance.
Represent each chromosome as a permutation of customer locations.
Generate an initial population of random routes.
Define fitness based on total travelling distance.
Implement selection, crossover and mutation.
Use an appropriate permutation-based crossover operator.
Display the best route and minimum distance.
Plot the improvement in fitness over generations.
Use these input and modeling conventions: Locations 1–10 and depot 0 use the editable coordinates. Euclidean distances are rounded to whole units. Fitness is 1/(1+distance). Enter the number of generations (1–500).
Use standard libraries only. Include a small sample input and the exact expected console output for that input.
