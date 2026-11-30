# PS 24  ·  Employee-task matching

An IT company has 8 employees and 8 software development tasks. Each employee
has a different skill level, and each task has a specific skill requirement. The company
wants to assign one task to each employee such that the overall productivity is
maximized.
Develop a Genetic Algorithm to find the optimal employee-task assignment.
Requirements:
• Represent each chromosome as an employee-task assignment.
• Define a fitness function based on employee-task compatibility.
• Apply selection, crossover and mutation.
• Ensure that every task is assigned to exactly one employee.
• Identify the assignment with maximum productivity.
Expected output: Optimal employee-task allocation and total productivity score.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use a genetic algorithm to match eight employees to eight software tasks.
Match employee skills to task requirements and maximize total productivity.
Represent each chromosome as an employee-task assignment.
Define a fitness function based on employee-task compatibility.
Apply selection, crossover and mutation.
Ensure that every task is assigned to exactly one employee.
Identify the assignment with maximum productivity.
Use these input and modeling conventions: First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Eight employee skills followed by eight task requirements (1–10).
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Eight employee skills followed by eight task requirements (1–10).

Changing the iteration budget can give the same best solution after convergence. Change the scenario data to test a different instance. A fixed random seed makes identical inputs reproducible.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)

## Reference dataset

Each employee gets a distinct task. Compatibility = 10 minus the absolute difference between employee skill and task requirement. Maximize the sum.
