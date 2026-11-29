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
Use these input and modeling conventions: The sample graph has ten routers. Directed links advance one or two router IDs; both moves carry positive cost and delay. Each router’s gene selects the next valid link. Source is 0 and destination is 9. Enter the number of iterations (1–500).
Use standard libraries only. Include a small sample input and the exact expected console output for that input.
