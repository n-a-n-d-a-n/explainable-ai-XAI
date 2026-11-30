# PS 61  ·  College timetable search

Real-world scenario: A college timetable generator must assign courses to available
time slots without violating scheduling constraints.
Problem statement
A department must schedule five courses:
Course Faculty Student group
AI      Faculty A Group 1
CN      Faculty B Group 1
DBMS Faculty A Group 2
OS      Faculty C Group 2
ML      Faculty B Group 3
There are four available time slots and three classrooms.
The same faculty member or student group cannot attend two courses simultaneously.
Tasks
Implement a search algorithm to generate a valid timetable.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use a search algorithm to timetable five courses in four slots and three classrooms.
Use AI/A/1, CN/B/1, DBMS/A/2, OS/C/2 and ML/B/3 as course/faculty/group records.
Prevent room, faculty and group double-booking.
Use these input and modeling conventions: Enter number of available slots and rooms (4 3 for the sheet). The five course, faculty and group records are preloaded. Search assigns each course a slot-room pair.
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

Enter number of available slots and rooms (4 3 for the sheet). The five course, faculty and group records are preloaded. Search assigns each course a slot-room pair.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)
