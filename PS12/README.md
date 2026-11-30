# PS 12  ·  Symposium partial-order plan

A university is organizing a technical symposium. Several tasks must be completed,
including venue booking, speaker confirmation, invitation distribution, equipment
installation and final event preparation.
Implement Partial Order Planning to generate an execution plan.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Build a partial-order plan for a university symposium.
Include venue booking, speaker confirmation, invitations, equipment installation and final preparation.
Show the required ordering and which tasks can proceed independently.
Use these input and modeling conventions: Enter 0 for no completed tasks or a bit mask of completed tasks. Each action establishes one fact. The planner links producers to consumers by expanding open preconditions backward from final readiness. This domain has no delete effects.
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

Enter 0 for no completed tasks or a bit mask of completed tasks. Each action establishes one fact. The planner links producers to consumers by expanding open preconditions backward from final readiness. This domain has no delete effects.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)
