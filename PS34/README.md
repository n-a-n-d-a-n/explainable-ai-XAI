# PS 34  ·  Wireless sensor placement

A wireless sensor network must cover a geographical area using a limited number of
sensor nodes. Each sensor has a specified communication and sensing range.
Develop a Genetic Algorithm to identify suitable sensor positions that maximize
coverage while minimizing the number of sensors.
Requirements:
• Represent sensor positions as chromosomes.
• Define fitness using coverage percentage and number of sensors.
• Avoid unnecessary overlap between sensor coverage regions.
• Apply selection, crossover and mutation.
• Display the optimized sensor positions.
Expected output: Optimized sensor placement and coverage percentage.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use a genetic algorithm to place a limited number of wireless sensors.
Account for sensing and communication ranges, maximize coverage and avoid excessive overlap.
Represent sensor positions as chromosomes.
Define fitness using coverage percentage and number of sensors.
Avoid unnecessary overlap between sensor coverage regions.
Apply selection, crossover and mutation.
Display the optimized sensor positions.
Use these input and modeling conventions: Select from nine candidate sites on a 9 × 9 grid. Sensing radius is 3, communication radius is 5. Require all active sites to connect to the first active site. Reward covered cells, penalize redundant coverage and active sensor count. Enter the number of generations (1–500).
Use standard libraries only. Include a small sample input and the exact expected console output for that input.
