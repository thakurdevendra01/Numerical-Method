import numpy as np


def f(x, y):
    # y[0] = y
    # y[1] = y'
    return np.array([y[1], -y[0]])


def rk4(slope, h):
    x = 0
    y = np.array([0.0, slope])

    end = np.pi / 2

    while x < end:
        k1 = f(x, y)
        k2 = f(x + h/2, y + h*k1/2)
        k3 = f(x + h/2, y + h*k2/2)
        k4 = f(x + h, y + h*k3)

        y = y + (h/6) * (k1 + 2*k2 + 2*k3 + k4)

        x += h

    return y[0]


# Initial guesses
s1 = 0.0
s2 = 2.0

h = 0.01
tolerance = 0.0001

f1 = rk4(s1, h) - 1
f2 = rk4(s2, h) - 1

iteration = 0

while abs(f2) > tolerance:

    # Secant formula
    s3 = s2 - f2 * (s2 - s1) / (f2 - f1)

    f3 = rk4(s3, h) - 1

    s1, f1 = s2, f2
    s2, f2 = s3, f3

    iteration += 1

print("Required initial slope =", round(s2, 6))
print("Iterations =", iteration)