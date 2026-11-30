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
Use these input and modeling conventions: First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Four main-road traffic volumes, then four cross-road volumes (vehicles per common observation period).
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Four main-road traffic volumes, then four cross-road volumes (vehicles per common observation period).

Changing the iteration budget can give the same best solution after convergence. Change the scenario data to test a different instance. A fixed random seed makes identical inputs reproducible.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)

## Reference dataset

Each of four signals has a fixed 60-second cycle with two opposing phases. Choose a main green of 10–50 seconds. Uniform arrivals give mean delay red²/(2 × cycle); weight both approaches by volume. This simplified model omits queues and offsets.
