# PS 44  ·  Feature selection

A machine learning dataset contains 20 features. Some features are irrelevant or
redundant, which can reduce model efficiency.
Develop a PSO-based feature selection system to identify the most useful subset of
features.
Requirements:
• Represent each particle using a binary vector of length 20.
•  1 indicates selected feature and 0 indicates excluded feature.
•  Define fitness using classification accuracy and number of selected features.
•  Implement Binary PSO.
•  Compare classification performance using all features and selected features.
Expected output: Optimal feature subset and classification accuracy.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use binary PSO to select a subset of twenty features.
Evaluate the classifier and reward accuracy and fewer features.
Represent each particle using a binary vector of length 20.
1 indicates selected feature and 0 indicates excluded feature.
Define fitness using classification accuracy and number of selected features.
Implement Binary PSO.
Compare classification performance using all features and selected features.
Use these input and modeling conventions: Use 20 binary decisions and 1-nearest-neighbor classification. The editable toy data have one informative feature and 19 nuisance features. Score on held-out rows and penalize each selected feature. This is validation accuracy on a teaching dataset. Enter the number of iterations (1–500).
Use standard libraries only. Include a small sample input and the exact expected console output for that input.
