# PS 43  ·  Neural network hyperparameters

A researcher wants to improve the classification accuracy of a neural network by
optimizing its hyperparameters.
The parameters include learning rate, number of hidden neurons, batch size and
number of hidden layers.
Develop a PSO-based hyperparameter optimization system.
Requirements:
• Represent each particle as a hyperparameter combination.
• Define fitness using validation accuracy or validation loss.
• Initialize particle positions and velocities.
• Update pBest and gBest.
• Evaluate different hyperparameter combinations.
• Compare the model performance before and after optimization.
Expected output: Optimized hyperparameter combination and corresponding
classification performance.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use PSO to tune neural-network learning rate, neuron count, batch size and hidden-layer count.
Compare model performance before and after tuning.
Represent each particle as a hyperparameter combination.
Define fitness using validation accuracy or validation loss.
Initialize particle positions and velocities.
Update pBest and gBest.
Evaluate different hyperparameter combinations.
Compare the model performance before and after optimization.
Use these input and modeling conventions: First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Supply 36 rows of integer x, y and binary label. Coordinates −100 to 100 are divided by 100. First 24 rows train; final 12 validate.
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Supply 36 rows of integer x, y and binary label. Coordinates −100 to 100 are divided by 100. First 24 rows train; final 12 validate.

Changing the iteration budget can give the same best solution after convergence. Change the scenario data to test a different instance. A fixed random seed makes identical inputs reproducible.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)

## Reference dataset

Each candidate trains its own small neural network with minibatch gradient descent. The fixed train and validation splits, initialization and epochs make comparisons reproducible. Four genes select learning rate, hidden-layer count, width and batch size.
