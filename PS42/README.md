# PS 42  ·  Solar tilt

A solar power plant wants to maximize electricity generation by selecting suitable tilt
angles for its solar panels.
Develop a PSO-based optimization system to determine the optimal tilt angle under
specified sunlight conditions.
Requirements:
• Represent each particle as a candidate tilt angle.
• Define fitness using estimated solar energy generation.
• Set minimum and maximum tilt angle constraints.
• Implement PSO.
• Compare energy generation at the initial and optimized angles.
Expected output: Optimal solar panel tilt angle and maximum estimated energy
generation.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use PSO to choose a solar panel tilt within given angle bounds.
Maximize estimated generation under the specified sunlight conditions.
Represent each particle as a candidate tilt angle.
Define fitness using estimated solar energy generation.
Set minimum and maximum tilt angle constraints.
Implement PSO.
Compare energy generation at the initial and optimized angles.
Use these input and modeling conventions: Use a 0–90 degree tilt. With fixed irradiance, orientation and sun zenith 32 degrees, estimated energy is 5 × cos(tilt − zenith) kWh. Enter the number of iterations (1–500).
Use standard libraries only. Include a small sample input and the exact expected console output for that input.
