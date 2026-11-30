# PS 20  ·  Delivery assignment

A logistics company has five delivery vehicles and ten delivery locations. Each vehicle
has a limited carrying capacity, and certain delivery locations have time restrictions.
Develop and implement CSP-based delivery assignment system.
Requirements:
• Define delivery locations as variables.
• Define vehicles as domains.
• Ensure vehicle capacity constraints are satisfied.
• Ensure delivery time restrictions are followed.
• Generate a valid vehicle-to-delivery assignment.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Assign ten delivery locations to five vehicles with a CSP.
Respect vehicle carrying capacities and the time restrictions at each location.
Define delivery locations as variables.
Define vehicles as domains.
Ensure vehicle capacity constraints are satisfied.
Ensure delivery time restrictions are followed.
Generate a valid vehicle-to-delivery assignment.
Use these input and modeling conventions: Enter five vehicle capacities, then ten deliveries as load earliest latest. Demo uses unit service time, zero transit time and one vehicle visit per integer time. Each domain value encodes a vehicle and a visit time; allowed times are 0–9.
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

Enter five vehicle capacities, then ten deliveries as load earliest latest. Demo uses unit service time, zero transit time and one vehicle visit per integer time. Each domain value encodes a vehicle and a visit time; allowed times are 0–9.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)
