# PS 46  ·  Image intensity thresholds

A medical imaging application needs to segment an image into different regions based
on pixel intensity.
Develop a PSO-based image segmentation system to identify optimal intensity
thresholds.
Requirements:
• Represent each particle as a set of image segmentation thresholds.
• Define fitness using Otsu's between-class variance or another suitable
segmentation objective.
• Implement particle position and velocity updates.
• Identify optimal thresholds.
• Compare the original image and segmented image.
Expected output: Segmented image and optimal threshold values.

## Ollama prompt

Write two complete, standalone console programs: C11 first, then C++17.
Use PSO to choose multiple intensity thresholds in a grayscale image.
Evaluate segmentation quality and print the original and segmented images.
Represent each particle as a set of image segmentation thresholds.
Define fitness using Otsu's between-class variance or another suitable segmentation objective.
Implement particle position and velocity updates.
Identify optimal thresholds.
Compare the original image and segmented image.
Use these input and modeling conventions: First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Sixteen pixel intensities (0–255), in row-major order for the 4 × 4 image. Use at least three different intensities for three segments.
Use standard libraries only. Include a small sample input and the exact expected console output for that input.

## Running your own case

First line: iterations (1–500), optionally followed on that same line by the word custom. A count alone runs the reference dataset. In custom mode enter the following data on subsequent lines. Sixteen pixel intensities (0–255), in row-major order for the 4 × 4 image. Use at least three different intensities for three segments.

Changing the iteration budget can give the same best solution after convergence. Change the scenario data to test a different instance. A fixed random seed makes identical inputs reproducible.

[Sample input](input.txt) · [Sample output](output.txt) · [Alternate input](input-alternate.txt) · [Alternate output](output-alternate.txt)

## Reference dataset

Use the editable 4 × 4 grayscale matrix. Two ordered thresholds split it into three classes. Maximize between-class variance, rejecting empty classes. Print the original intensities and the segmented class labels.
