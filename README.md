# How K-Means Clustering Works (Internally)

## Example

1. Suppose you have 100 2D vectors (data points).

2. Select 10 random vectors from the dataset and assign them as initial centroids.

3. For each data point:
   - Calculate the distance to all centroids (using Euclidean distance or cosine similarity).
   - Assign the data point to the nearest centroid.

4. Update centroids:
   - For each cluster, compute the average (mean) of all points assigned to it.
   - Set this average as the new centroid.

5. Repeat steps 3 and 4 until:
   - Centroids stop changing significantly, or
   - A fixed number of iterations is reached.