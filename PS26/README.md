# PS 26  ·  Electric fleet delivery

A delivery company operates 10 electric vehicles to deliver packages to 30 customers.
Each vehicle has a limited battery capacity, and the delivery locations have different
energy requirements.
Develop a Genetic Algorithm to minimize the total energy consumption while satisfying
delivery requirements.
Requirements:
• Represent vehicle routes as chromosomes.
• Define fitness based on total energy consumption.
• Include vehicle capacity and battery constraints.
• Apply crossover and mutation.
• Ensure all customers are assigned to vehicles.
• Display the optimized delivery routes and energy consumption.
Expected output: Energy-efficient vehicle allocation and delivery routes.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use a genetic algorithm to route ten electric vehicles to thirty customers.
Serve each customer once while minimizing energy and respecting payload and battery limits.
Represent vehicle routes as chromosomes.
Define fitness based on total energy consumption.
Include vehicle capacity and battery constraints.
Apply crossover and mutation.
Ensure all customers are assigned to vehicles.
Display the optimized delivery routes and energy consumption.
Use these input and modeling conventions: First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Battery capacity for each of the ten vans, followed by 30 customer triples (x, y, service energy). The depot is (0,0); one package per stop and three per vehicle.
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Battery capacity for each of the ten vans, followed by 30 customer triples (x, y, service energy). The depot is (0,0); one package per stop and three per vehicle.

Changing the iteration budget can give the same best solution after convergence. Change the scenario data to test a different instance. A fixed random seed makes identical inputs reproducible.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)

## Reference dataset

Ten depot vehicles have three package slots each. Each customer needs one package plus a location-specific service energy. Sort customer priority keys and give three successive stops to each vehicle. Distance is Manhattan distance; return to depot. Exceeding 85 energy units incurs a penalty.
