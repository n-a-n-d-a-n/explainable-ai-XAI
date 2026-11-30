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
Use these input and modeling conventions: On one line enter solar zenith in degrees (0–90). Optionally enter all four additional values: minimum tilt, maximum tilt, peak energy in kWh and PSO iterations (1–500). Defaults: 0°, 90°, 5 kWh and 40 iterations. Zenith is measured from vertical.
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

On one line enter solar zenith in degrees (0–90). Optionally enter all four additional values: minimum tilt, maximum tilt, peak energy in kWh and PSO iterations (1–500). Defaults: 0°, 90°, 5 kWh and 40 iterations. Zenith is measured from vertical.

The model uses peak energy × cos(tilt − zenith), with the difference in degrees. For a fixed zenith, the best tilt is the nearest allowed angle. With unrestricted tilt, the peak energy can stay the same even as the optimal angle changes.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)
