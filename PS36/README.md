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
Use these input and modeling conventions: Ten depot vehicles have three package slots each. Each customer needs one package plus a location-specific service energy. Sort customer priority keys and give three successive stops to each vehicle. Distance is Manhattan distance; return to depot. Exceeding 85 energy units incurs a penalty. Enter the number of iterations (1–500).
Use standard libraries only. Include a small sample input and the exact expected console output for that input.
