# PS 16  ·  Hospital shifts

A hospital needs to assign employees to morning, afternoon and night shifts for a
particular day.
Each employee has availability constraints, and every shift requires a minimum
number of employees.
Develop and implement a CSP-based employee scheduling system.
Requirements:
• Define employees as variables.
• Define available shifts as domains.
• Ensure that employees are assigned only to available shifts.
• Ensure minimum staffing requirements are satisfied.
• Generate a valid shift schedule.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Create a one-day CSP for assigning hospital employees to morning, afternoon and night shifts.
Respect each person's availability and minimum staffing on every shift.
Define employees as variables.
Define available shifts as domains.
Ensure that employees are assigned only to available shifts.
Ensure minimum staffing requirements are satisfied.
Generate a valid shift schedule.
Use these input and modeling conventions: Enter employee count, three minimum staffing counts, then one mask per employee. Morning=1, afternoon=2, night=4. Add allowed values (7 allows all). Each employee works one shift.
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

Enter employee count, three minimum staffing counts, then one mask per employee. Morning=1, afternoon=2, night=4. Add allowed values (7 allows all). Each employee works one shift.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)
