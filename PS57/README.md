# PS 57  ·  Tower placement

A telecom company wants to install communication towers in a city to provide
maximum geographical coverage at minimum installation cost.
Develop an ACO-based tower placement system.
Requirements:
• Represent possible tower locations as nodes.
• Define coverage areas and installation costs.
• Define fitness based on coverage and cost.
• Apply pheromone-based solution construction.
• Update pheromone values based on solution quality.
• Identify suitable tower locations.
Expected output: Optimized tower placement and coverage percentage.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use ant colony optimization to choose tower sites.
Balance geographic coverage against installation cost.
Represent possible tower locations as nodes.
Define coverage areas and installation costs.
Define fitness based on coverage and cost.
Apply pheromone-based solution construction.
Update pheromone values based on solution quality.
Identify suitable tower locations.
Use these input and modeling conventions: Choose among eight sites along a 20-cell corridor. Each tower covers cells within three positions of its site. Costs vary by site. A missed cell costs 20 score units, so savings can break coverage ties. Enter the number of ant-colony iterations (1–500).
Use standard libraries only. Include a small sample input and the exact expected console output for that input.
