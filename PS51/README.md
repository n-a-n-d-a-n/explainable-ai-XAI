# PS 51  ·  ACO production sequence

A manufacturing company has five machines and ten production jobs. Each job
requires processing on specific machines, and the objective is to minimize the total
production time.
Develop an ACO-based scheduling system to identify an efficient sequence of jobs.
Requirements:
• Represent jobs as nodes.
• Define processing times and job dependencies.
• Initialize pheromone values.
• Define heuristic information based on processing time.
• Implement ant-based job sequence construction.
• Apply pheromone updating.
• Identify the sequence with minimum completion time.
Expected output: Optimized job sequence and minimum production time.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use ant colony optimization to sequence ten jobs on five machines.
Respect job dependencies and machine processing times.
Minimize completion time.
Represent jobs as nodes.
Define processing times and job dependencies.
Initialize pheromone values.
Define heuristic information based on processing time.
Implement ant-based job sequence construction.
Apply pheromone updating.
Identify the sequence with minimum completion time.
Use these input and modeling conventions: First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Ten job records. Each has predecessor ID (−1 for none), then two machine/duration pairs. IDs are zero-based; durations 1–100.
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Ten job records. Each has predecessor ID (−1 for none), then two machine/duration pairs. IDs are zero-based; durations 1–100.

Changing the iteration budget can give the same best solution after convergence. Change the scenario data to test a different instance. A fixed random seed makes identical inputs reproducible.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)

## Reference dataset

Ten jobs visit two of five machines in a prescribed sequence. Jobs 3–9 also require the job three IDs earlier. Pheromone learns job order; decode each order into earliest machine start and finish times.
