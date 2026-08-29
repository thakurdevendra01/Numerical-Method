import numpy as np

# Input matrix
A = np.array([
    [1, 2, 3],
    [0, 1, 4],
    [5, 6, 0]
], dtype=float)

n = len(A)

# Create identity matrix
I = np.identity(n)

# Form [A | I]
aug = np.hstack((A, I))

# Gauss-Jordan elimination
for i in range(n):

    # Make pivot 1
    aug[i] = aug[i] / aug[i][i]

    # Make other elements in column 0
    for j in range(n):
        if i != j:
            factor = aug[j][i]
            aug[j] = aug[j] - factor * aug[i]

# Right side is the inverse
inverse = aug[:, n:]

print("Inverse Matrix:")
print(inverse)