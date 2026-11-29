# PS 38  ·  Sensor coordinates

A wireless sensor network must monitor a geographical area using a limited number of
sensors. Each sensor has a fixed sensing radius, and the objective is to maximize the
geographical area covered by the sensors.
Develop a PSO-based sensor placement system.
Requirements:
• Represent each particle as the coordinates of sensor nodes.
• Initialize particle positions randomly.
• Define fitness using percentage of area covered.
• Implement pBest and gBest.
• Apply boundary constraints to sensor positions.
• Display the optimized sensor positions and coverage area.
Expected output: Optimal sensor locations and maximum coverage percentage.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use PSO to position a limited number of sensors in a bounded area.
Use fixed sensing radius and maximize coverage.
Represent each particle as the coordinates of sensor nodes.
Initialize particle positions randomly.
Define fitness using percentage of area covered.
Implement pBest and gBest.
Apply boundary constraints to sensor positions.
Display the optimized sensor positions and coverage area.
Use these input and modeling conventions: Place four sensors in a 10 × 10 grid with integer coordinates and radius 3. A grid point counts once if any sensor covers it. Enter the number of iterations (1–500).
Use standard libraries only. Include a small sample input and the exact expected console output for that input.
