# PS 11  ·  Hospital admission goal stack

A hospital needs to plan the admission of a patient. The patient must undergo
registration, medical examination, bed allocation and admission confirmation.
Design and implement a planning system using Goal Stack Planning to generate a valid
sequence of activities.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use goal stack planning to admit a hospital patient.
Respect the prerequisites for registration, examination, bed allocation and admission confirmation.
Use these input and modeling conventions: The prerequisites enforce registration before examination, then bed allocation before confirmation. Enter a bit mask of milestones already achieved (0 means none). Bit 0 is the first listed milestone.
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

The prerequisites enforce registration before examination, then bed allocation before confirmation. Enter a bit mask of milestones already achieved (0 means none). Bit 0 is the first listed milestone.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)
