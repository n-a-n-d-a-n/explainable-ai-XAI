# PS 21  ·  Student project groups

A university needs to form student project groups based on students' skills and project
requirements.
Each project requires specific skills, and students can participate in only one project.
Develop a CSP-based project allocation system.
Requirements:
• Define projects as variables.
• Define eligible student groups as domains.
• Ensure that every project receives the required skills.
• Ensure that no student is assigned to multiple projects.
• Generate a valid project allocation.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Assign student groups to university projects using a CSP.
Match each project's required skills and allow each student to join at most one project.
Define projects as variables.
Define eligible student groups as domains.
Ensure that every project receives the required skills.
Ensure that no student is assigned to multiple projects.
Generate a valid project allocation.
Use these input and modeling conventions: Enter project count, student count (at most 15), then project skill masks and student skill masks. Each set bit represents a skill. A group covers the union of its members’ skills.
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

Enter project count, student count (at most 15), then project skill masks and student skill masks. Each set bit represents a skill. A group covers the union of its members’ skills.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)
