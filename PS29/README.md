# PS 29  ·  Traffic signal timing

A city has four interconnected traffic signals. Each signal controls traffic movement in
different directions, and each direction experiences different traffic volumes.
Develop a Genetic Algorithm to optimize the green signal duration to minimize the
average waiting time of vehicles.
Requirements:
• Represent signal durations as chromosomes.
• Define fitness based on average vehicle waiting time.
• Set minimum and maximum green signal duration constraints.
• Apply crossover and mutation.
• Compare optimized and initial signal timings.
Expected output: Optimized traffic signal timings and reduced waiting time.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use a genetic algorithm to tune green durations for four interconnected traffic signals.
Account for directional traffic volumes and minimize average vehicle waiting time.
Represent signal durations as chromosomes.
Define fitness based on average vehicle waiting time.
Set minimum and maximum green signal duration constraints.
Apply crossover and mutation.
Compare optimized and initial signal timings.
Use these input and modeling conventions: Each of four signals has a fixed 60-second cycle with two opposing phases. Choose a main green of 10–50 seconds. Uniform arrivals give mean delay red²/(2 × cycle); weight both approaches by volume. This simplified model omits queues and offsets. Enter the number of generations (1–500).
Use standard libraries only. Include a small sample input and the exact expected console output for that input.
