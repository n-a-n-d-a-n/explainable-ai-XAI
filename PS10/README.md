# PS 10  ·  Smart home goal stack

A smart home assistant must prepare a house for a resident's arrival. The required
conditions are:
• Lights must be switched ON.
• Air conditioning must be switched ON.
• Main door must be unlocked.
• Curtains must be opened.
Design and implement a planning system using Goal Stack Planning.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use goal stack planning to prepare a house for a resident.
Turn on the lights and the AC, unlock the main door and open the curtains.
Use these input and modeling conventions: The four independent flags are lights on, AC on, door unlocked and curtains open. Enter a bit mask of milestones already achieved (0 means none). Bit 0 is the first listed milestone.
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

The four independent flags are lights on, AC on, door unlocked and curtains open. Enter a bit mask of milestones already achieved (0 means none). Bit 0 is the first listed milestone.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)
