# PS 48  ·  ACO ambulance route

An ambulance service needs to transport patients from a hospital to different
emergency locations in a city. The road network consists of several intersections, and
each road has a different travelling time.
Develop an ACO-based route optimization system to identify the shortest-time path
from the hospital to an emergency location.
Requirements:
• Represent intersections as graph nodes.
• Assign travelling times to road connections.
• Initialize pheromone values.
• Calculate the probability of selecting the next intersection.
• Implement pheromone updating.
• Identify the minimum-time route.
Expected output: Optimized ambulance route and estimated travelling time.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use ant colony optimization to find a minimum-time path from a hospital to an emergency location.
Use road travel times.
Represent intersections as graph nodes.
Assign travelling times to road connections.
Initialize pheromone values.
Calculate the probability of selecting the next intersection.
Implement pheromone updating.
Identify the minimum-time route.
Use these input and modeling conventions: The sample city connects neighbors and selected two-step shortcuts. Positive edge weights are minutes. Enter the number of ant-colony iterations (1–500).
Use standard libraries only. Include a small sample input and the exact expected console output for that input.
