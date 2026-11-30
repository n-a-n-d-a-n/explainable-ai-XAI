# PS 18  ·  Airline crew assignment

Problem 6: Airline Crew Assignment
An airline needs to assign pilots and cabin crew members to different flights. Each crew
member has specific qualifications, availability and duty-hour restrictions.
Develop and implement a CSP-based crew assignment system.
Requirements:
• Define flights as variables.
• Define eligible crew combinations as domains.
• Ensure that crew members are qualified for assigned flights.
• Prevent assignment of the same crew member to overlapping flights.
• Satisfy crew availability and duty-hour constraints.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Assign pilots and cabin crew to flights using a CSP.
Respect qualifications, crew availability, overlapping flight times and each person's total duty-hour limit.
Define flights as variables.
Define eligible crew combinations as domains.
Ensure that crew members are qualified for assigned flights.
Prevent assignment of the same crew member to overlapping flights.
Satisfy crew availability and duty-hour constraints.
Use these input and modeling conventions: Enter flight count and crew count. For each flight enter start, end, qualification mask. For each crew member enter role (0 pilot, 1 cabin), qualification mask, available start, end and maximum total duty hours. Each flight needs one of each role. Intervals are half-open.
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

Enter flight count and crew count. For each flight enter start, end, qualification mask. For each crew member enter role (0 pilot, 1 cabin), qualification mask, available start, end and maximum total duty hours. Each flight needs one of each role. Intervals are half-open.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)
