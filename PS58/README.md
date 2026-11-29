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
Use these input and modeling conventions: Assign six subjects to three slots. Shared students create conflicts for adjacent subject IDs and IDs two apart. Penalize each clash once. Enter the number of ant-colony iterations (1–500).
Use standard libraries only. Include a small sample input and the exact expected console output for that input.
