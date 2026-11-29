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
Use these input and modeling conventions: Ten depot vehicles have three package slots each. Each customer needs one package plus a location-specific service energy. Sort customer priority keys and give three successive stops to each vehicle. Distance is Manhattan distance; return to depot. Exceeding 85 energy units incurs a penalty. Enter the number of generations (1–500).
Use standard libraries only. Include a small sample input and the exact expected console output for that input.
