# PS 45  ·  Network routing

A computer network consists of 10 routers interconnected through communication
links. Each link has a different transmission cost and delay.
Develop a PSO-based optimization system to find an efficient path between a source
router and destination router.
Requirements:
• Represent particles as candidate network paths.
• Define fitness using transmission cost and delay.
• Ensure that selected paths contain valid network links.
• Implement pBest and gBest.
• Identify the best routing path.
Expected output: Optimized network path with minimum routing cost

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use PSO to find a connected path between two of ten routers.
Evaluate both transmission cost and delay.
Represent particles as candidate network paths.
Define fitness using transmission cost and delay.
Ensure that selected paths contain valid network links.
Implement pBest and gBest.
Identify the best routing path.
Use these input and modeling conventions: First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Source and destination router IDs (0–9, source < destination), then 17 link pairs (cost, delay). Enter links in order 0→1, 0→2, 1→2, 1→3, …, 8→9.
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Source and destination router IDs (0–9, source < destination), then 17 link pairs (cost, delay). Enter links in order 0→1, 0→2, 1→2, 1→3, …, 8→9.

Changing the iteration budget can give the same best solution after convergence. Change the scenario data to test a different instance. A fixed random seed makes identical inputs reproducible.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)

## Reference dataset

The sample graph has ten routers. Directed links advance one or two router IDs; both moves carry positive cost and delay. Each router’s gene selects the next valid link. Source is 0 and destination is 9.
