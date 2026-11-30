# PS 58  ·  Ant-colony exam timetable

A university needs to schedule examinations for multiple subjects across available
time slots. Some subjects have common students and cannot be conducted
simultaneously.
Develop an ACO-based examination timetable optimization system.
Requirements:
• Represent subjects and available time slots.
• Allow ants to construct candidate timetables.
• Define a fitness function based on examination conflicts.
• Penalize simultaneous examinations for subjects having common students.
• Apply pheromone updating.
• Generate a timetable with minimum conflicts.
Expected output: Optimized examination timetable.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use ant colony optimization to assign exams to available time slots.
Penalize overlapping exams with shared students and minimize total conflicts.
Represent subjects and available time slots.
Allow ants to construct candidate timetables.
Define a fitness function based on examination conflicts.
Penalize simultaneous examinations for subjects having common students.
Apply pheromone updating.
Generate a timetable with minimum conflicts.
Use these input and modeling conventions: First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Upper triangle of the conflict matrix in row order, omitting the diagonal. 1 = shared students, 0 = no conflict.
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Upper triangle of the conflict matrix in row order, omitting the diagonal. 1 = shared students, 0 = no conflict.

Changing the iteration budget can give the same best solution after convergence. Change the scenario data to test a different instance. A fixed random seed makes identical inputs reproducible.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)

## Reference dataset

Assign six subjects to three slots. Shared students create conflicts for adjacent subject IDs and IDs two apart. Penalize each clash once.
