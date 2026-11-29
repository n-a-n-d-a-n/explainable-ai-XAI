# PS 55  ·  Feature selection

A machine learning dataset contains 20 features. Some features are irrelevant or
redundant and increase the complexity of the classification model.
Develop an ACO-based feature selection system to identify an optimal subset of
features.
Requirements:
• Represent features as nodes in a feature selection process.
• Allow each ant to construct a candidate feature subset.
• Define fitness using classification accuracy and number of selected features.
• Update pheromone values based on solution quality.
•  Identify the best feature subset.
•  Compare classification performance using all features and selected features.
Expected output: Optimal feature subset and classification accuracy.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use ant colony optimization to select from twenty features.
Compare classification accuracy with all features and with the selected subset.
Represent features as nodes in a feature selection process.
Allow each ant to construct a candidate feature subset.
Define fitness using classification accuracy and number of selected features.
Update pheromone values based on solution quality.
Identify the best feature subset.
Compare classification performance using all features and selected features.
Use these input and modeling conventions: Use 20 binary decisions and 1-nearest-neighbor classification. The editable toy data have one informative feature and 19 nuisance features. Score on held-out rows and penalize each selected feature. This is validation accuracy on a teaching dataset. Enter the number of ant-colony iterations (1–500).
Use standard libraries only. Include a small sample input and the exact expected console output for that input.
