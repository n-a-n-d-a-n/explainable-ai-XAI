# PS 40  ·  Production allocation

A manufacturing company produces multiple products using different machines. Each
machine has a limited operating capacity, and each product requires a specific
amount of processing time.
Develop a PSO-based optimization system to minimize the total production cost and
processing time.
Requirements:
• Represent each particle as a production allocation.
• Define a fitness function based on production cost and completion time.
• Consider machine capacity constraints.
•  Update particle positions and velocities.
•  Identify the best production allocation.
Expected output: Optimized production plan.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use PSO to allocate products across machines.
Respect each machine's capacity and optimize production cost and completion time together.
Represent each particle as a production allocation.
Define a fitness function based on production cost and completion time.
Consider machine capacity constraints.
Update particle positions and velocities.
Identify the best production allocation.
Use these input and modeling conventions: Assign six products to three machines, each limited to 12 time units. Processing time depends on the product and machine. The loss combines cost, makespan and a large overtime penalty. Enter the number of iterations (1–500).
Use standard libraries only. Include a small sample input and the exact expected console output for that input.
