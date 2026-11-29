# PS 35  ·  Traffic signal timing

A smart city has four interconnected traffic signals. Each signal controls traffic moving
in different directions. Traffic density varies throughout the day, resulting in different
vehicle waiting times.
Develop a PSO-based optimization system to determine the optimal green signal
duration for each traffic signal to minimize the average waiting time of vehicles.
Requirements:
• Represent each particle as a set of green signal durations.
• Initialize particle positions and velocities randomly.
• Define a fitness function based on average vehicle waiting time.
• Implement personal best (pBest) and global best (gBest).
• Update particle velocity and position using PSO equations.
• Apply minimum and maximum signal duration constraints.
• Plot the fitness improvement over iterations.
Expected output: Optimized traffic signal timings and minimum average waiting time.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use PSO to select green durations at four interconnected signals.
Use traffic volumes to minimize average waiting time under duration limits.
Represent each particle as a set of green signal durations.
Initialize particle positions and velocities randomly.
Define a fitness function based on average vehicle waiting time.
Implement personal best (pBest) and global best (gBest).
Update particle velocity and position using PSO equations.
Apply minimum and maximum signal duration constraints.
Plot the fitness improvement over iterations.
Use these input and modeling conventions: Each of four signals has a fixed 60-second cycle with two opposing phases. Choose a main green of 10–50 seconds. Uniform arrivals give mean delay red²/(2 × cycle); weight both approaches by volume. This simplified model omits queues and offsets. Enter the number of iterations (1–500).
Use standard libraries only. Include a small sample input and the exact expected console output for that input.
