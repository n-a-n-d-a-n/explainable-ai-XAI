# PS 2  ·  Connect-3

Connect-3 is a two-player deterministic, zero-sum, turn-based game played on a 4 × 4
vertical grid. Player 1 (MAX, symbol 'X') and Player 2 (MIN, symbol 'O') take turns dropping
their pieces into one of the 4 columns. A piece falls to the lowest available empty row in
the chosen column. The first player to align 3 of their pieces horizontally, vertically, or
diagonally wins. If all 16 cells are filled with no winner, the game is a draw.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Build a two-player Connect-3 game on a vertical 4 by 4 board.
Let X be MAX and O be MIN.
A move drops one piece into the lowest free cell of a chosen column.
Check for three in a row horizontally, vertically or diagonally.
Stop on a win or a full-board draw.
Let a human play X and use minimax for O. Reject moves in full columns.
Use these input and modeling conventions: Play X against minimax O. Enter columns 1–4. Pieces fall under gravity. Invalid or occupied choices can be retried. Equal AI scores favor the first legal move.
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

Play X against minimax O. Enter columns 1–4. Pieces fall under gravity. Invalid or occupied choices can be retried. Equal AI scores favor the first legal move.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)
