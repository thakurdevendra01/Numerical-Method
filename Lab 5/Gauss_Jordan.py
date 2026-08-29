import numpy as np

# Augmented matrix
A = np.array([
    [2, 1, -1, 8],
    [-3, -1, 2, -11],
    [-2, 1, 2, -3]
], dtype=float)

n = len(A)

# Gauss-Jordan elimination
for i in range(n):

    # Make pivot equal to 1
    A[i] = A[i] / A[i][i]

    # Make other elements in the column zero
    for j in range(n):
        if i != j:
            factor = A[j][i]
            A[j] = A[j] - factor * A[i]

print("Solution:")

for i in range(n):
    print("x{} = {:.2f}".format(i + 1, A[i][n]))