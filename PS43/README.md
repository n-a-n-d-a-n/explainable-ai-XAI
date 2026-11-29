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
Use these input and modeling conventions: Each candidate trains its own small neural network with minibatch gradient descent. The fixed train and validation splits, initialization and epochs make comparisons reproducible. Four genes select learning rate, hidden-layer count, width and batch size. Enter the number of iterations (1–500).
Use standard libraries only. Include a small sample input and the exact expected console output for that input.
