import numpy as np

n = int(input("Enter grid size: "))
tolerance = float(input("Enter tolerance: "))

# Create grid
u = np.zeros((n, n))

# Boundary conditions
u[0, :] = 100    # Top
u[-1, :] = 0     # Bottom
u[:, 0] = 0      # Left
u[:, -1] = 0     # Right

# Iteration
for iteration in range(1000):

    old = u.copy()

    for i in range(1, n - 1):
        for j in range(1, n - 1):

            u[i, j] = 0.25 * (
                u[i+1, j] +
                u[i-1, j] +
                u[i, j+1] +
                u[i, j-1]
            )

    error = np.max(np.abs(u - old))

    if error < tolerance:
        break

print("\nFinal Solution:")

for row in u:
    print(["{:.2f}".format(value) for value in row])

print("\nIterations =", iteration + 1)