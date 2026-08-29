import numpy as np

A = np.array([
    [2, 3],
    [4, 7]
], dtype=float)

n = len(A)

L = np.zeros((n, n))
U = np.zeros((n, n))

for i in range(n):

    # Calculate U
    for k in range(i, n):
        U[i][k] = A[i][k]

        for j in range(i):
            U[i][k] -= L[i][j] * U[j][k]

    # Calculate L
    for k in range(i, n):

        if i == k:
            L[i][i] = 1

        else:
            L[k][i] = A[k][i]

            for j in range(i):
                L[k][i] -= L[k][j] * U[j][i]

            L[k][i] /= U[i][i]

print("Lower Triangular Matrix (L):")
print(L)

print("\nUpper Triangular Matrix (U):")
print(U)