# PS 50  ·  ACO tourist itinerary

A tourist wants to visit eight tourist attractions in a city, starting and ending at the hotel.
The distances between tourist locations are different.
Develop an ACO-based tourist route recommendation system to minimize the total
travelling distance.
Requirements:
• Represent tourist locations as graph nodes.
• Define a distance matrix.
• Implement pheromone-based route selection.
• Apply pheromone evaporation and deposition.
• Find the shortest visiting sequence.
• Display the optimized tourist itinerary.
Expected output: Shortest tourist route and total distance.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use ant colony optimization to plan a hotel round trip through eight attractions.
Visit each attraction once and minimize travel distance.
Represent tourist locations as graph nodes.
Define a distance matrix.
Implement pheromone-based route selection.
Apply pheromone evaporation and deposition.
Find the shortest visiting sequence.
Display the optimized tourist itinerary.
Use these input and modeling conventions: Hotel 0 and eight attractions use a complete distance matrix. Every tour returns to the hotel. Enter the number of ant-colony iterations (1–500).
Use standard libraries only. Include a small sample input and the exact expected console output for that input.
