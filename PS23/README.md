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

## C program and sample run

Enter eleven integer coordinate pairs, warehouse first and customers 1–10 in order. The program evolves 50 routes over 100 generations using Manhattan distance and seed 42. Fitness is 1 / (1 + route distance). The exact route and progress bars can vary across C runtimes because rand() is implementation-dependent.

[Input](input.txt) · [Verified output](output.txt)

## C++ version

The C++ program uses the original iteration header and rounded Euclidean distances. Its examples are in [cpp-samples](cpp-samples/).

## Original C++ exercise prompt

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
Use these input and modeling conventions: First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Eleven (x,y) pairs, depot first, then ten customers.
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Eleven (x,y) pairs, depot first, then ten customers.

Changing the iteration budget can give the same best solution after convergence. Change the scenario data to test a different instance. A fixed random seed makes identical inputs reproducible.

[Sample input](cpp-samples/input.txt) · [Sample output](cpp-samples/output.txt) · [Alternate input](cpp-samples/input-alternate.txt) · [Alternate output](cpp-samples/output-alternate.txt)

## Reference dataset

Locations 1–10 and depot 0 use the editable coordinates. Euclidean distances are rounded to whole units. Fitness is 1/(1+distance).
