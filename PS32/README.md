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
Use these input and modeling conventions: Use 20 binary decisions and 1-nearest-neighbor classification. The editable toy data have one informative feature and 19 nuisance features. Score on held-out rows and penalize each selected feature. This is validation accuracy on a teaching dataset. Enter the number of generations (1–500).
Use standard libraries only. Include a small sample input and the exact expected console output for that input.
