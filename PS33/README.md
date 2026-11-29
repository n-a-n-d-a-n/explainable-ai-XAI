# PS 33  ·  Neural network hyperparameters

A researcher wants to optimize the hyperparameters of a neural network to improve
classification performance.
The parameters include learning rate, number of hidden layers, number of neurons and
batch size.
Develop a Genetic Algorithm to identify an effective hyperparameter combination.
Requirements:
• Represent hyperparameters as chromosomes.
• Define fitness using validation accuracy or another suitable validation metric.
• Apply selection, crossover and mutation.
• Evaluate different generations.
• Identify the best hyperparameter combination.
Expected output: Optimized hyperparameters and corresponding model
performance.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use a genetic algorithm to tune neural-network learning rate, hidden-layer count, neuron count and batch size.
Train and validate the candidate settings.
Represent hyperparameters as chromosomes.
Define fitness using validation accuracy or another suitable validation metric.
Apply selection, crossover and mutation.
Evaluate different generations.
Identify the best hyperparameter combination.
Use these input and modeling conventions: Each candidate trains its own small neural network with minibatch gradient descent. The fixed train and validation splits, initialization and epochs make comparisons reproducible. Four genes select learning rate, hidden-layer count, width and batch size. Enter the number of generations (1–500).
Use standard libraries only. Include a small sample input and the exact expected console output for that input.
