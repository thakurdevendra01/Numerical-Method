import numpy as np

n = int(input("Enter grid size: "))
h = float(input("Enter grid spacing: "))
tolerance = float(input("Enter tolerance: "))

# Create grid
u = np.zeros((n, n))

# Boundary conditions
u[0, :] = 100
u[-1, :] = 0
u[:, 0] = 0
u[:, -1] = 0

# Poisson equation: f(x,y) = 1

for iteration in range(1000):

    old = u.copy()

    for i in range(1, n - 1):
        for j in range(1, n - 1):

            u[i, j] = 0.25 * (
                u[i+1, j] +
                u[i-1, j] +
                u[i, j+1] +
                u[i, j-1] -
                h * h
            )

    error = np.max(np.abs(u - old))

    if error < tolerance:
        break

print("\nFinal Solution:")

for row in u:
    print(["{:.2f}".format(value) for value in row])

print("\nIterations =", iteration + 1)