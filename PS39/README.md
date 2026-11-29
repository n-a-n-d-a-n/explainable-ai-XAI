# PS 39  ·  Generator dispatch

A power generation company operates five generators with different generation
capacities and operating costs.
The company must generate a specified amount of electricity while minimizing the total
generation cost.
Develop a PSO-based economic load dispatch optimization system.
Requirements:
• Represent each particle as the power output of five generators.
• Define fitness using the total generation cost.
• Consider minimum and maximum generator capacities.
• Ensure total generation meets the required electricity demand.
• Implement PSO velocity and position updates.
• Display the optimal power distribution and generation cost.
Expected output: Minimum-cost power generation schedule.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use PSO to choose outputs for five generators.
Respect individual minimum and maximum outputs, meet demand and minimize cost.
Represent each particle as the power output of five generators.
Define fitness using the total generation cost.
Consider minimum and maximum generator capacities.
Ensure total generation meets the required electricity demand.
Implement PSO velocity and position updates.
Display the optimal power distribution and generation cost.
Use these input and modeling conventions: The five output genes request integer MW. Clamp to unit ranges, then repair the sum to the required 90 MW. Minimize quadratic operating cost. Enter the number of iterations (1–500).
Use standard libraries only. Include a small sample input and the exact expected console output for that input.
