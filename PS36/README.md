# PS 36  ·  Electric fleet delivery

A logistics company operates 10 electric vehicles to deliver packages to 30 customers.
Each vehicle has a limited battery capacity, and different routes consume different
amounts of energy.
Develop a PSO-based optimization system to minimize the total energy consumption of
the delivery fleet.
Requirements:
• Represent each particle as a candidate delivery solution.
• Define a fitness function based on total energy consumption.
• Consider vehicle battery capacity and delivery constraints.
• Implement pBest and gBest updates.
• Identify the optimal delivery solution.
• Compare energy consumption before and after optimization.
Expected output: Energy-efficient delivery solution and total energy consumption.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use PSO to route ten electric vehicles to thirty customers.
Meet delivery and battery constraints while minimizing total route energy.
Represent each particle as a candidate delivery solution.
Define a fitness function based on total energy consumption.
Consider vehicle battery capacity and delivery constraints.
Implement pBest and gBest updates.
Identify the optimal delivery solution.
Compare energy consumption before and after optimization.
Use these input and modeling conventions: First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Battery capacity for each of the ten vans, followed by 30 customer triples (x, y, service energy). The depot is (0,0); one package per stop and three per vehicle.
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Battery capacity for each of the ten vans, followed by 30 customer triples (x, y, service energy). The depot is (0,0); one package per stop and three per vehicle.

Changing the iteration budget can give the same best solution after convergence. Change the scenario data to test a different instance. A fixed random seed makes identical inputs reproducible.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)

## Reference dataset

Ten depot vehicles have three package slots each. Each customer needs one package plus a location-specific service energy. Sort customer priority keys and give three successive stops to each vehicle. Distance is Manhattan distance; return to depot. Exceeding 85 energy units incurs a penalty.
