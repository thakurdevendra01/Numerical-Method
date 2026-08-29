import numpy as np

A = np.array([
    [2, 1],
    [1, 2]
], dtype=float)

# Initial vector
x = np.ones(len(A))

iterations = 10

for i in range(iterations):

    # Multiply A and x
    y = np.dot(A, x)

    # Find maximum value
    eigenvalue = max(abs(y))

    # Normalize vector
    x = y / eigenvalue

print("Dominant Eigenvalue =", eigenvalue)

print("Eigenvector:")
print(x)