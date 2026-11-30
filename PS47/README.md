# PS 47  ·  ACO delivery tour

A logistics company has a central warehouse and 10 customer locations where
packages must be delivered. A delivery vehicle must visit every customer exactly once
and return to the warehouse. Each route between two locations has a different
distance.
Develop an ACO-based optimization system to identify the shortest delivery route.
Requirements:
• Represent the warehouse and customer locations as graph nodes.
• Define distances between locations using a distance matrix.
• Initialize pheromone values on all possible routes.
• Calculate transition probabilities using pheromone intensity and heuristic
information.
• Implement ant tour construction.
• Apply pheromone evaporation and pheromone deposition.
• Identify the shortest delivery route.
• Plot the improvement in route distance over iterations.
Expected output: Optimal delivery route and minimum total distance.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use ant colony optimization to find a short round trip from the warehouse through ten customers.
Visit each customer once and return to the depot.
Represent the warehouse and customer locations as graph nodes.
Define distances between locations using a distance matrix.
Initialize pheromone values on all possible routes.
Calculate transition probabilities using pheromone intensity and heuristic information.
Implement ant tour construction.
Apply pheromone evaporation and pheromone deposition.
Identify the shortest delivery route.
Plot the improvement in route distance over iterations.
Use these input and modeling conventions: First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Enter depot/hotel coordinates first, then each customer/attraction as an integer (x,y) pair. Distinct sites required.
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Enter depot/hotel coordinates first, then each customer/attraction as an integer (x,y) pair. Distinct sites required.

Changing the iteration budget can give the same best solution after convergence. Change the scenario data to test a different instance. A fixed random seed makes identical inputs reproducible.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)

## Reference dataset

Warehouse 0 and ten customers use a complete symmetric distance matrix built from the coordinates.
