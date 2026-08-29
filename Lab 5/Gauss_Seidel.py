import numpy as np

A = np.array([
    [10, 1, 1],
    [2, 10, 1],
    [2, 2, 10]
], dtype=float)

b = np.array([12, 13, 14], dtype=float)

x = np.zeros(len(b))

tolerance = 0.001
max_iterations = 100

for iteration in range(max_iterations):

    old_x = x.copy()

    # Gauss-Seidel calculation
    for i in range(len(b)):

        sum_value = 0

        for j in range(len(b)):
            if i != j:
                sum_value += A[i][j] * x[j]

        x[i] = (b[i] - sum_value) / A[i][i]

    error = np.max(np.abs(x - old_x))

    if error < tolerance:
        break

print("Solution:")

for i in range(len(x)):
    print("x{} = {:.4f}".format(i + 1, x[i]))

print("Iterations =", iteration + 1)