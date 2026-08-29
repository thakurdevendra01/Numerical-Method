import numpy as np

# Augmented matrix
A = np.array([
    [2, 1, -1, 8],
    [-3, -1, 2, -11],
    [-2, 1, 2, -3]
], dtype=float)

n = len(A)

# Forward elimination
for i in range(n):
    for j in range(i + 1, n):
        factor = A[j][i] / A[i][i]
        A[j] = A[j] - factor * A[i]

# Back substitution
x = np.zeros(n)

for i in range(n - 1, -1, -1):
    x[i] = (A[i][n] - np.dot(A[i][i+1:n], x[i+1:n])) / A[i][i]

print("Solution:")

for i in range(n):
    print("x{} = {:.2f}".format(i + 1, x[i]))