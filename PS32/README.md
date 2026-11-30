# PS 32  ·  Feature selection

A machine learning dataset contains 20 input features. Some features are irrelevant or
redundant, and using all features may increase computational complexity.
Develop a Genetic Algorithm to identify an optimal subset of features that maximizes
classification accuracy while minimizing the number of selected features.
Requirements:
• Represent each chromosome using a binary string of length 20.
• 1 indicates selected feature and 0 indicates excluded feature.
• Define fitness using classification accuracy and feature count.
• Apply selection, crossover and mutation.
• Compare model performance using all features and selected features.
Expected output: Optimal feature subset and classification performance.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use a genetic algorithm to select from twenty input features.
Reward classification accuracy and penalize the number of features.
Represent each chromosome using a binary string of length 20.
1 indicates selected feature and 0 indicates excluded feature.
Define fitness using classification accuracy and feature count.
Apply selection, crossover and mutation.
Compare model performance using all features and selected features.
Use these input and modeling conventions: First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. 36 labeled rows. Each row contains 20 integer features (0–100) and a label (0 or 1). Rows 1–24 train the classifier; rows 25–36 validate it.
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. 36 labeled rows. Each row contains 20 integer features (0–100) and a label (0 or 1). Rows 1–24 train the classifier; rows 25–36 validate it.

Changing the iteration budget can give the same best solution after convergence. Change the scenario data to test a different instance. A fixed random seed makes identical inputs reproducible.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)

## Reference dataset

Use 20 binary decisions and 1-nearest-neighbor classification. The editable toy data have one informative feature and 19 nuisance features. Score on held-out rows and penalize each selected feature. This is validation accuracy on a teaching dataset.
