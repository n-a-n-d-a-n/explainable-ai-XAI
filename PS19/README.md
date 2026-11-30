# PS 19  ·  Job-shop scheduling

manufacturing company has multiple machines and several jobs. Each job consists of
a sequence of operations, and each operation requires a specific machine and
processing time.
Develop and implement a CSP-based job scheduling system.
Requirements:
• Define job operations as variables.
• Define possible starting times as domains.
• Ensure that two operations do not use the same machine simultaneously.
• Maintain the precedence order of operations.
• Generate a valid schedule.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Schedule each job's ordered operations on the required machines as a CSP.
Choose start times using processing durations, machine exclusivity and job precedence.
Define job operations as variables.
Define possible starting times as domains.
Ensure that two operations do not use the same machine simultaneously.
Maintain the precedence order of operations.
Generate a valid schedule.
Use these input and modeling conventions: Enter number of operations and horizon, followed by job ID, machine ID and positive duration per operation. List operations in job precedence order. Units are whole time slots.
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

Enter number of operations and horizon, followed by job ID, machine ID and positive duration per operation. List operations in job precedence order. Units are whole time slots.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)
