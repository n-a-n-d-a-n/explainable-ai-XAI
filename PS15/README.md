# PS 15  ·  Classroom capacity

A university has five classrooms and six courses that must be conducted during the
same time period. Each classroom has a different seating capacity, and each course
has a specified student strength.
Develop and implement a CSP-based classroom allocation system.
Requirements:
• Define courses as variables.
• Define available classrooms as domains.
• Ensure that each course is allocated a classroom with sufficient capacity.
• Ensure that no classroom is allocated to more than one course simultaneously.
• Generate a valid classroom allocation.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Assign six simultaneous courses to five rooms using CSP backtracking.
Enforce seating capacity and one course per room.
Report infeasibility when the constraints cannot be satisfied.
Define courses as variables.
Define available classrooms as domains.
Ensure that each course is allocated a classroom with sufficient capacity.
Ensure that no classroom is allocated to more than one course simultaneously.
Generate a valid classroom allocation.
Use these input and modeling conventions: Enter course count, room count, course sizes and room capacities. All courses run simultaneously. Six courses require at least six distinct rooms.
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

Enter course count, room count, course sizes and room capacities. All courses run simultaneously. Six courses require at least six distinct rooms.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)
