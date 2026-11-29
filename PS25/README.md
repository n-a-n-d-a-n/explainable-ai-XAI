# PS 25  ·  Exam timetable optimization

A university needs to schedule examinations for 10 subjects across five days with three
available time slots per day.
Some subjects have common students, and therefore they cannot be scheduled
simultaneously. The objective is to minimize examination conflicts and distribute
examinations efficiently.
Develop a Genetic Algorithm for examination timetable optimization.
Requirements:
• Represent each chromosome as a timetable.
• Define a fitness function that penalizes examination conflicts.
• Apply selection, crossover and mutation.
• Ensure that conflicting subjects are not scheduled simultaneously.
• Display the optimized timetable and fitness score.
Expected output: Conflict-free or minimum-conflict examination timetable.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use a genetic algorithm to timetable ten subjects over five days with three slots per day.
Keep shared-student exams apart and distribute exams across days.
Represent each chromosome as a timetable.
Define a fitness function that penalizes examination conflicts.
Apply selection, crossover and mutation.
Ensure that conflicting subjects are not scheduled simultaneously.
Display the optimized timetable and fitness score.
Use these input and modeling conventions: Ten subjects use slots 0–14. Adjacent subject IDs and IDs three apart share students. Minimize conflicts first and uneven counts per day second. Enter the number of generations (1–500).
Use standard libraries only. Include a small sample input and the exact expected console output for that input.
